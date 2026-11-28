/*
 * XREFs of ??1AccountsSettingsUI@@UEAA@XZ @ 0x1802E3A9C
 * Callers:
 *     ??_GAccountsSettingsUI@@UEAAPEAXI@Z @ 0x1802E3B30 (--_GAccountsSettingsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180106CD0 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E0A88 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AccountsSettingsUI::~AccountsSettingsUI(AccountsSettingsUI *this)
{
  CSafeElementProxy **v2; // rdi
  CSafeElementProxy *v3; // rcx

  *(_QWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  v2 = (CSafeElementProxy **)((char *)this + 232);
  *((_QWORD *)this + 25) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  v3 = (CSafeElementProxy *)*((_QWORD *)this + 29);
  if ( v3 )
    CSafeElementProxy::Detach(v3);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_AccountsSettingsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
