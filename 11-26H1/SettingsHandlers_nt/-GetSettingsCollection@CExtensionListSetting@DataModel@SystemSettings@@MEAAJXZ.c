/*
 * XREFs of ?GetSettingsCollection@CExtensionListSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BC660
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExtensionListSetting::GetSettingsCollection(
        SystemSettings::DataModel::CExtensionListSetting *this)
{
  if ( !*((_BYTE *)this + 264) )
  {
    *((_BYTE *)this + 264) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      (char *)this + 280,
      ((unsigned __int64)this + 232) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CExtensionListSetting *, SystemSettings::DataModel::CExtensionListSetting *))(*(_QWORD *)this + 280LL))(
    this,
    this);
  return 0LL;
}
