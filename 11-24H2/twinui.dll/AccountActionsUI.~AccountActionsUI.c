/*
 * XREFs of ??1AccountActionsUI@@UEAA@XZ
 * Callers:
 *     ??_EAccountActionsUI@@UEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

void __fastcall AccountActionsUI::~AccountActionsUI(AccountActionsUI *this)
{
  *(_QWORD *)this = &AccountActionsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &AccountActionsUI::`vftable'{for `CSafeElementListenerCB'};
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_AccountActionsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element((__int64)this);
}
