/*
 * XREFs of ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800CDE40
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18003A840 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x1802758A8 (_lambda_c08980453fdf8db8b180efb9baf16203_--operator().c)
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x180277C40 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1802B3720 (--R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerIn.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1802C1224 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1802C52E0 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1802C55E0 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1802C5B3C (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x1802C6624 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?SetAnchorHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x1802C6740 (-SetAnchorHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z.c)
 *     ?SetAnchorViewPosition@CProjectionContext@@UEAAXPEAUIApplicationViewPosition@@@Z @ 0x1802C6780 (-SetAnchorViewPosition@CProjectionContext@@UEAAXPEAUIApplicationViewPosition@@@Z.c)
 *     ?SetDisconnectOnStop@CProjectionContext@@UEAAJPEBG@Z @ 0x1802C67D0 (-SetDisconnectOnStop@CProjectionContext@@UEAAJPEBG@Z.c)
 *     ?SetInitialTargetMonitor@CProjectionContext@@UEAAXPEAUHMONITOR__@@@Z @ 0x1802C6820 (-SetInitialTargetMonitor@CProjectionContext@@UEAAXPEAUHMONITOR__@@@Z.c)
 *     ?SetTargetHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x1802C6860 (-SetTargetHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z.c)
 *     ?SetTargetViewApplication@CProjectionContext@@UEAAXPEAUIImmersiveApplication@@@Z @ 0x1802C68A0 (-SetTargetViewApplication@CProjectionContext@@UEAAXPEAUIImmersiveApplication@@@Z.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802C7E2C (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___ @ 0x18034F89C (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___.c)
 * Callees:
 *     <none>
 */

CAutoSRWExclusiveLock *__fastcall CAutoSRWExclusiveLock::CAutoSRWExclusiveLock(
        CAutoSRWExclusiveLock *this,
        RTL_SRWLOCK *a2)
{
  *(_QWORD *)this = a2;
  AcquireSRWLockExclusive(a2);
  return this;
}
