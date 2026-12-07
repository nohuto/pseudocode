/*
 * XREFs of ?Provider@AutoplayUILogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$AutoplayHandlerPostDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z
 *     ??$AutoplayHandlerPreDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??1?$_TlgActivityBase@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?NotifyFailure@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z
 *     ?StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z
 *     ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z
 *     ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z
 *     ?StopActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@MEAAXXZ
 *     ?StopActivity@NonvolumeAutoplay@AutoplayUITelemetry@@MEAAXXZ
 *     ?StopActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@MEAAXXZ
 *     ?StopActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@MEAAXXZ
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall AutoplayUILogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<AutoplayUILogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_)[1];
}
