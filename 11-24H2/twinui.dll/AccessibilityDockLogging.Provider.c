/*
 * XREFs of ?Provider@AccessibilityDockLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@DockWindow@AccessibilityDockTelemetry@@MEAAXXZ
 *     ?StopActivity@GetAvailableSize@AccessibilityDockTelemetry@@MEAAXXZ
 *     ?StopActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@MEAAXXZ
 *     ?StopActivity@UndockWindow@AccessibilityDockTelemetry@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VAccessibilityDockLogging@@@details@wil@@QEAAPEAVAccessibilityDockLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall AccessibilityDockLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<AccessibilityDockLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_22c4dee52b75c6f29a72f819f272a64f_::_lambda_invoker_cdecl_)[1];
}
