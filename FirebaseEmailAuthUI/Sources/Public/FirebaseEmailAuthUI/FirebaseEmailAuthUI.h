//
//  Copyright (c) 2016 Google Inc.
//
//  Licensed under the Apache License, Version 2.0 (the "License");
//  you may not use this file except in compliance with the License.
//  You may obtain a copy of the License at
//
//  http://www.apache.org/licenses/LICENSE-2.0
//
//  Unless required by applicable law or agreed to in writing, software
//  distributed under the License is distributed on an "AS IS" BASIS,
//  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
//  See the License for the specific language governing permissions and
//  limitations under the License.
//

#import <UIKit/UIKit.h>

// 4dmotion-ios fork: pull FirebaseAuth into FirebaseEmailAuthUI's clang module
// so that the `@class FIRAuthCredential;` and `@class FIRActionCodeSettings;`
// forward declarations in the public FUI*.h headers are fully resolvable when
// Swift bridges them. Without this, the consumer-side bridge sees those
// parameter types as opaque and degrades the inits (e.g. drops the
// FUIPasswordVerificationViewController designated init's email/newCredential
// parameters from its Swift signature). `@import` is preferable to `#import`
// because most of FirebaseAuth's public surface is Swift `@objc` classes with
// no Obj-C header to include directly. Paired with the FirebaseAuth target
// dep added in Package.swift.
@import FirebaseAuth;

//! Project version number for FirebaseEmailAuthUI.
FOUNDATION_EXPORT double FirebaseEmailAuthUIVersionNumber;

//! Project version string for FirebaseEmailAuthUI.
FOUNDATION_EXPORT const unsigned char FirebaseEmailAuthUIVersionString[];

#import "FUIEmailAuth.h"
#import "FUIEmailEntryViewController.h"
#import "FUIPasswordRecoveryViewController.h"
#import "FUIPasswordVerificationViewController.h"
#import "FUIPasswordSignInViewController.h"
#import "FUIPasswordSignUpViewController.h"
