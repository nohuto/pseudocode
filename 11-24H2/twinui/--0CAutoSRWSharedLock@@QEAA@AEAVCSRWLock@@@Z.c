/*
 * XREFs of ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x18008C9DC
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x18008BFC0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     ?get_PrevChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z @ 0x180271D90 (-get_PrevChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEA.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x1802B4F18 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1802C1FE8 (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1802C6638 (-FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApp.c)
 *     ?GetAnchorHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ @ 0x1802C6740 (-GetAnchorHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetAnchorViewPosition@CProjectionContext@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x1802C6780 (-GetAnchorViewPosition@CProjectionContext@@UEAAJPEAPEAUIApplicationViewPosition@@@Z.c)
 *     ?GetDisconnectOnStop@CProjectionContext@@UEAAPEBGXZ @ 0x1802C6960 (-GetDisconnectOnStop@CProjectionContext@@UEAAPEBGXZ.c)
 *     ?GetInitialTargetMonitor@CProjectionContext@@UEAAPEAUHMONITOR__@@XZ @ 0x1802C69A0 (-GetInitialTargetMonitor@CProjectionContext@@UEAAPEAUHMONITOR__@@XZ.c)
 *     ?GetTargetHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ @ 0x1802C69E0 (-GetTargetHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetTargetViewApplication@CProjectionContext@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x1802C6A20 (-GetTargetViewApplication@CProjectionContext@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1802C6B08 (-IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1802C7578 (-ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1802CA310 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 * Callees:
 *     <none>
 */

CAutoSRWSharedLock *__fastcall CAutoSRWSharedLock::CAutoSRWSharedLock(CAutoSRWSharedLock *this, RTL_SRWLOCK *a2)
{
  *(_QWORD *)this = a2;
  AcquireSRWLockShared(a2);
  return this;
}
