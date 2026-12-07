/*
 * XREFs of ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z
 *     ?_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z
 *     ?_EnsureToastNotificationManager@COperationStatusService@@AEAAJXZ
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z
 *     ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ
 *     ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ
 *     ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::FlashOperationManagerWindow(COperationStatusService *a1, int a2, int a3)
{
  int v6; // edi
  struct Windows::UI::Notifications::IToastNotificationManagerStatics **v7; // rbx
  HWND HWND; // rax
  int v10; // [rsp+20h] [rbp-38h] BYREF
  void *v11; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  v7 = (struct Windows::UI::Notifications::IToastNotificationManagerStatics **)((char *)a1 - 48);
  HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)a1 - 48);
  if ( IsWindowVisible(HWND) )
  {
    v11 = 0LL;
    if ( (int)COperationStatusService::GetStatusTile(a1, a2, &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee, &v11) >= 0 )
    {
      v10 = 0;
      v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v11 + 120LL))(v11, &v10);
      if ( v6 >= 0 )
      {
        if ( !(unsigned int)IsDesktopExplorerProcess()
          || COperationStatusService::_IsLauncherHidden((COperationStatusService *)v7)
          && COperationStatusService::_IsSystemInDesktopMode((COperationStatusService *)v7) )
        {
          COperationStatusService::_FlashOperationManagerWindow((COperationStatusService *)v7, 3u);
        }
        else if ( (v10 == 2 || v10 == 5) && a3 == 1 )
        {
          v6 = 0;
          if ( *((_BYTE *)v7 + 376) )
          {
            v6 = COperationStatusService::_EnsureToastNotificationManager((COperationStatusService *)v7);
            if ( v6 >= 0 )
            {
              v6 = COperationStatusService::_EnsureToastContent((COperationStatusService *)v7, v7[45]);
              if ( v6 >= 0 )
              {
                v6 = COperationStatusService::_CreateAndShowToast((COperationStatusService *)v7, v7[45], v7[46]);
              }
            }
          }
          if ( v6 < 0 )
          {
            COperationStatusService::_FlashOperationManagerWindow((COperationStatusService *)v7, 3u);
            v6 = 1;
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  else
  {
    COperationStatusService::_FlashOperationManagerWindow((COperationStatusService *)v7, 0x43u);
  }
  return (unsigned int)v6;
}
