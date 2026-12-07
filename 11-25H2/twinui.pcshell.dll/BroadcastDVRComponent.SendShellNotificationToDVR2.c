/*
 * XREFs of ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?SendNewNotificationTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@W4ShellNotificationType@Internal@Capture@Media@Windows@@@Z
 *     ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BroadcastDVRComponent::SendShellNotificationToDVR2(
        __int64 a1,
        int a2,
        struct BroadcastDVRActiveAppInfo *a3,
        unsigned int a4,
        bool a5,
        _BYTE *a6)
{
  unsigned int v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  switch ( a2 )
  {
    case 1:
      v10 = 3;
      break;
    case 2:
      v10 = 1;
      break;
    case 3:
      v10 = 2;
      break;
    default:
      return BroadcastDVRComponent::SendShellNotificationToDVR(a1, a2, *(HWND *)a3, a4, a5, a6, a3);
  }
  if ( !WindowsIsStringEmpty(*((HSTRING *)a3 + 6)) )
  {
    v11 = *((_QWORD *)a3 + 8);
    if ( v11 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, bool))(*(_QWORD *)v11 + 48LL))(
              v11,
              *(_QWORD *)a3,
              v10,
              *((_QWORD *)a3 + 6),
              *((_BYTE *)a3 + 19) == 0);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3742LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v12);
      }
    }
  }
  return BroadcastDVRComponent::SendShellNotificationToDVR(a1, a2, *(HWND *)a3, a4, a5, a6, a3);
}
