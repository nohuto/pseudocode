/*
 * XREFs of ??1PermissionsUI@@UEAA@XZ @ 0x1803AACDC
 * Callers:
 *     ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x1803AADB0 (--_EPermissionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180106CD0 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E0A88 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PermissionsUI::~PermissionsUI(PermissionsUI *this, __int64 a2, __int64 a3)
{
  CSafeElementProxy **v4; // rdi
  CSafeElementProxy *v5; // rcx
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (CSafeElementProxy **)((char *)this + 224);
  *(_QWORD *)this = &PermissionsUI::`vftable';
  v5 = (CSafeElementProxy *)*((_QWORD *)this + 28);
  if ( v5 )
    CSafeElementProxy::Detach(v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLifetime_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 27);
  if ( *((int *)this + 50) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_PermissionsDUIResourceManager);
    *((_DWORD *)this + 50) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
