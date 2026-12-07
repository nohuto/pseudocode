/*
 * XREFs of ?Provider@ActivationErrorLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAXAEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@$$QEAPEBG@Z
 *     ??$ActivationErrorDialogLaunch@HAEBJPEBG@ActivationErrorTelemetry@@SAX$$QEAHAEBJ$$QEAPEBG@Z
 *     ??$StoreSACDialogDisplayed@PEBGAEBJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJ@Z
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAPEBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAPEBG$$QEAJ@Z
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAY0CG@$$CBGAEAJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY0CG@$$CBGAEAJ@Z
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAY0O@$$CBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY0O@$$CBG$$QEAJ@Z
 * Callees:
 *     ?get@?$static_lazy@VActivationErrorLogging@@@details@wil@@QEAAPEAVActivationErrorLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall ActivationErrorLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<ActivationErrorLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_f87b9051d3de928524da288a6e4c6c45_::_lambda_invoker_cdecl_)[1];
}
