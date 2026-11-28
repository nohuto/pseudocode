/*
 * XREFs of ??0PermissionsUI@@QEAA@XZ @ 0x1803AB414
 * Callers:
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1803ABD64 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18010A108 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     IsComCtl32Present @ 0x1801179A4 (IsComCtl32Present.c)
 */

PermissionsUI *__fastcall PermissionsUI::PermissionsUI(PermissionsUI *this)
{
  char v2; // al
  __int64 v3; // r8
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::Element::Element(this);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 50) = -2147024875;
  *((_DWORD *)this + 51) = 65538;
  *((_DWORD *)this + 52) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 50) = CDUIResourceManager::InitThread((__int64)&g_PermissionsDUIResourceManager, 0x10002u);
  *(_QWORD *)this = &PermissionsUI::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLifetime_Start,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return this;
}
