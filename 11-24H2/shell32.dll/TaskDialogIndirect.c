/*
 * XREFs of TaskDialogIndirect
 * Callers:
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z
 *     ?Run@CCscWorkOfflineTaskDialog@@QEAAJXZ
 *     ?Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z
 *     ?Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z
 *     ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z
 *     MessageBoxHelper::TaskDialogIndirectScaled
 *     MessageBoxHelper::TaskDialogIndirectScaled_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_1
 *     MessageBoxHelper::TaskDialogIndirectScaled_2
 *     ShowUnindexableLocationDialog
 *     TestHook_SimpleShellMessageBox
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __stdcall TaskDialogIndirect(
        const TASKDIALOGCONFIG *pTaskConfig,
        int *pnButton,
        int *pnRadioButton,
        BOOL *pfVerificationFlagChecked)
{
  __int64 (__fastcall *v4)(const TASKDIALOGCONFIG *, int *, int *, BOOL *); // rax

  v4 = (__int64 (__fastcall *)(const TASKDIALOGCONFIG *, int *, int *, BOOL *))qword_180742A58;
  if ( qword_180742A58 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A58, "TaskDialogIndirect");
    v4 = (__int64 (__fastcall *)(const TASKDIALOGCONFIG *, int *, int *, BOOL *))qword_180742A58;
  }
  if ( v4 )
  {
    return v4(pTaskConfig, pnButton, pnRadioButton, pfVerificationFlagChecked);
  }
  else
  {
    return -2147467259;
  }
}
