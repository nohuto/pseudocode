/*
 * XREFs of ??1AccountsSettingsButton@@UEAA@XZ
 * Callers:
 *     ??_GAccountsSettingsButton@@UEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?Release@ICommandInvoker@@QEAAKXZ
 */

void __fastcall AccountsSettingsButton::~AccountsSettingsButton(AccountsSettingsButton *this)
{
  ICommandInvoker *v2; // rcx

  CValuePtr::Release((AccountsSettingsButton *)((char *)this + 464));
  CValuePtr::Release((AccountsSettingsButton *)((char *)this + 456));
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 54);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 408);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 384);
  v2 = (ICommandInvoker *)*((_QWORD *)this + 47);
  if ( v2 )
  {
    *((_QWORD *)this + 47) = 0LL;
    ICommandInvoker::Release(v2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 46);
  DirectUI::TouchButton::~TouchButton(this);
}
