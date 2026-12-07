/*
 * XREFs of ?Provider@FileExplorerPerf@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall FileExplorerPerf::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<FileExplorerPerf>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_16704c2d8e2672c92099dc4be94d60fb_::_lambda_invoker_cdecl_)[1];
}
