/*
 * XREFs of GetCurrentThreadId @ 0x180068DD0
 * Callers:
 *     ?Stop@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180049790 (-Stop@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180049854 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z @ 0x1800499E8 (-StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z.c)
 *     ?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ @ 0x180067A00 (-StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ.c)
 *     WilFailureWatcherUnsubscribe @ 0x1800689C0 (WilFailureWatcherUnsubscribe.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180068A18 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180068A90 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180068BC0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180068CB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     WilFailureNotifyWatchers @ 0x180068D50 (WilFailureNotifyWatchers.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x1800B80B0 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     WilFailureWatcherSubscribe @ 0x1800E1AE0 (WilFailureWatcherSubscribe.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4FailureFlags@2@PEAUFailureInfo@2@@Z @ 0x180123170 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4F.c)
 *     ?StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ @ 0x18012EDCC (-StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ.c)
 *     WilFailureWatcherResume @ 0x18013B6C0 (WilFailureWatcherResume.c)
 *     WilFailureWatcherSuspend @ 0x18013B6F0 (WilFailureWatcherSuspend.c)
 *     ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z @ 0x18017CCAC (-Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z.c)
 *     ?StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ @ 0x18017CF90 (-StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall GetCurrentThreadId()
{
  return (DWORD)NtCurrentTeb()->ClientId.UniqueThread;
}
