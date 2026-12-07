/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ
 * Callers:
 *     ??1CCrashDetector@@QEAA@XZ
 *     ??1CImmersiveApp@@MEAA@XZ
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ
 *     ??1COperationWaiter@@UEAA@XZ
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ
 *     ?_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z
 *     ?_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z
 *     ?GetPackageSidFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAX@Z
 *     ?GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z
 *     ?MoveWindowToDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?Release@?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@UEAAKXZ
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 *     ?TryAcquireForegroundRightsForRemoteLaunch@RemoteLauncherForegroundHandler@@UEAAJXZ
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ
 *     _CApplicationFrameService::_CreateFrameManager_::_1_::dtor$2
 *     _CImmersiveApp::_SetApplicationForegroundPriority_::_1_::dtor$0
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v1);
  }
  return result;
}
