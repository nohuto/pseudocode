/*
 * XREFs of ?Provider@ActivationErrorLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180140CB4
 * Callers:
 *     ??$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAXAEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@$$QEAPEBG@Z @ 0x180133D74 (--$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAX.c)
 *     ??$ActivationErrorDialogLaunch@HAEBJPEBG@ActivationErrorTelemetry@@SAX$$QEAHAEBJ$$QEAPEBG@Z @ 0x180133E20 (--$ActivationErrorDialogLaunch@HAEBJPEBG@ActivationErrorTelemetry@@SAX$$QEAHAEBJ$$QEAPEBG@Z.c)
 *     ??$StoreSACDialogDisplayed@PEBGAEBJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x180134C98 (--$StoreSACDialogDisplayed@PEBGAEBJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJ@Z.c)
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAPEBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAPEBG$$QEAJ@Z @ 0x180134D24 (--$StoreSACDialogFailed@PEBGAEBJAEAPEBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAPEBG$$QEAJ.c)
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAY0CG@$$CBGAEAJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY0CG@$$CBGAEAJ@Z @ 0x180134DEC (--$StoreSACDialogFailed@PEBGAEBJAEAY0CG@$$CBGAEAJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY.c)
 *     ??$StoreSACDialogFailed@PEBGAEBJAEAY0O@$$CBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY0O@$$CBG$$QEAJ@Z @ 0x180134EBC (--$StoreSACDialogFailed@PEBGAEBJAEAY0O@$$CBGJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY0O@$.c)
 * Callees:
 *     ?get@?$static_lazy@VActivationErrorLogging@@@details@wil@@QEAAPEAVActivationErrorLogging@@P6AXXZ@Z @ 0x180143CE8 (-get@-$static_lazy@VActivationErrorLogging@@@details@wil@@QEAAPEAVActivationErrorLogging@@P6AXXZ.c)
 */

const struct _tlgProvider_t *__fastcall ActivationErrorLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<ActivationErrorLogging>::get(
                                             a1,
                                             _lambda_f87b9051d3de928524da288a6e4c6c45_::_lambda_invoker_cdecl_)
                                         + 8);
}
