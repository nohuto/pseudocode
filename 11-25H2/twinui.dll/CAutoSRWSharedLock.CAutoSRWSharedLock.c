/*
 * XREFs of ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z
 * Callers:
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z
 *     ?get_PrevChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z
 *     ?GetAnchorHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ
 *     ?GetAnchorViewPosition@CProjectionContext@@UEAAJPEAPEAUIApplicationViewPosition@@@Z
 *     ?GetDisconnectOnStop@CProjectionContext@@UEAAPEBGXZ
 *     ?GetInitialTargetMonitor@CProjectionContext@@UEAAPEAUHMONITOR__@@XZ
 *     ?GetTargetHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ
 *     ?GetTargetViewApplication@CProjectionContext@@UEAAJPEAPEAUIImmersiveApplication@@@Z
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 *     ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 * Callees:
 *     <none>
 */

CAutoSRWSharedLock *__fastcall CAutoSRWSharedLock::CAutoSRWSharedLock(CAutoSRWSharedLock *this, RTL_SRWLOCK *a2)
{
  *(_QWORD *)this = a2;
  AcquireSRWLockShared(a2);
  return this;
}
