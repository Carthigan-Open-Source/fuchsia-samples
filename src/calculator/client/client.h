// Copyright 2019 The Fuchsia Authors. All rights reserved.
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#ifndef EXAMPLES_CALCULATOR_CLI_CLIENT_H_
#define EXAMPLES_CALCULATOR_CLI_CLIENT_H_

#include <fuchsia/sys/cpp/fidl.h>
#include <lib/sys/cpp/component_context.h>
#include <samples/examples/calculator/cpp/fidl.h>

namespace calculator_cli {

/// Performs binary operations. The calculator connects to a calculator engine
/// over FIDL, performs the operation as a one-shot, and exits.
class CalculatorClient {
 public:
  CalculatorClient();
  CalculatorClient(std::unique_ptr<sys::ComponentContext> context);

  samples::examples::calculator::CalculatorPtr &calculator() { return calculator_; }

  void Start();

 private:
  CalculatorClient(const CalculatorClient &) = delete;
  CalculatorClient &operator=(const CalculatorClient &) = delete;

  std::unique_ptr<sys::ComponentContext> context_;
  fuchsia::sys::ComponentControllerPtr controller_;
  samples::examples::calculator::CalculatorPtr calculator_;
};
}  // namespace calculator_cli

#endif  // EXAMPLES_CALCULATOR_CLI_CLIENT_H_
