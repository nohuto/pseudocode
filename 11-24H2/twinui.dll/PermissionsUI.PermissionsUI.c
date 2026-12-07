/*
 * XREFs of ??0PermissionsUI@@QEAA@XZ
 * Callers:
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     __security_check_cookie
 *     IsComCtl32Present
 *     McGenEventWrite_EventWriteTransfer
 */

PermissionsUI *__fastcall PermissionsUI::PermissionsUI(PermissionsUI *this)
{
  BOOLEAN v2; // al
  int v3; // r8d
  __int64 v4; // r8
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::Element::Element();
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 50) = -2147024875;
  *((_DWORD *)this + 51) = 65538;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 52) = v3;
  *((_DWORD *)this + 50) = CDUIResourceManager::InitThread((__int64)&g_PermissionsDUIResourceManager, 0x10002u, v3);
  *(_QWORD *)this = &PermissionsUI::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLifetime_Start,
      v4,
      1u,
      &v6);
  }
  return this;
}
