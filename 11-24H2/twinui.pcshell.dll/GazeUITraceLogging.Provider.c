/*
 * XREFs of ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ?_DismissView@AccessibilityExperienceManager@@AEAAJPEAUAccessibilityViewInfo@@@Z
 *     ?_OnViewEvent@AccessibilityExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?FocusEyeControl@AccessibilityExperienceManager@@UEAAJXZ
 *     ?OnDeviceArrival@AccessibilityExperienceManager@@UEAAXPEBUDeviceInfo@@@Z
 *     ?OnDeviceRemoval@AccessibilityExperienceManager@@UEAAXPEBUDeviceInfo@@@Z
 *     ?RelaunchWithDelay@AccessibilityExperienceManager@@AEAAJXZ
 *     ?SetTransparent@AccessibilityExperienceManager@@UEAAJH@Z
 *     ?SetWindowPosition@AccessibilityExperienceManager@@UEAAJIIII@Z
 *     ?Show@AccessibilityExperienceManager@@UEAAJH@Z
 *     ?SubscribeToServices@AccessibilityExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@AccessibilityExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 *     _lambda_0659b3364d1f42626f7c5867fa6af3a9_::operator()
 *     _lambda_40fabd92b32ab55e1c38d575774a633a_::operator()
 *     _lambda_77fe8ae342166d7845b5ba2ada9e6622_::operator()
 *     _lambda_7d891eafba288d97c262b4b38c90b1d0_::operator()
 *     _lambda_b5bbcb288e0e0705de5cb01fe7e90f32_::operator()
 *     _lambda_c5cfc79ba3595fd84397ecfb6e3bb3cd_::operator()
 * Callees:
 *     ?get@?$static_lazy@VGazeUITraceLogging@@@details@wil@@QEAAPEAVGazeUITraceLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall GazeUITraceLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<GazeUITraceLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_69dd1f8975ed348cbbb0baa0bbfe70f2_::_lambda_invoker_cdecl_)[1];
}
