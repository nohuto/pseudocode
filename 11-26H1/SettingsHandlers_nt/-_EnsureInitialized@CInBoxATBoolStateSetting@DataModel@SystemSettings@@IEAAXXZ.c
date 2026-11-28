/*
 * XREFs of ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x180093B30
 * Callers:
 *     ?GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180092B70 (-GetValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180093F10 (-get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::_EnsureInitialized(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 241) )
  {
    v2 = *((_QWORD *)this + 11);
    *((_BYTE *)this + 240) = *(_BYTE *)(v2 + 24);
    *((_BYTE *)this + 241) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(v2 + 32),
      ((unsigned __int64)this + 208) & -(__int64)(this != 0LL));
  }
}
