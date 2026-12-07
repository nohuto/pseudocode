/*
 * XREFs of ??1SettingsUI@@UEAA@XZ
 * Callers:
 *     ??_ESettingsUI@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall SettingsUI::~SettingsUI(SettingsUI *this, __int64 a2, __int64 a3)
{
  CSafeElementProxy **v4; // rdi
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  v4 = (CSafeElementProxy **)((char *)this + 232);
  *((_QWORD *)this + 25) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  if ( *((_QWORD *)this + 29) )
  {
    CSafeElementProxy::Detach();
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLifetime_Stop,
      a3,
      1u,
      &v5);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_SettingsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element((__int64)this);
}
