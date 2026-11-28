/*
 * XREFs of ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D34D8
 * Callers:
 *     ?GetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D70E0 (-GetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?SetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800DAC60 (-SetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectab.c)
 *     ?get_IsApplicable@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DDDE0 (-get_IsApplicable@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DDEF0 (-get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DB648 (-UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 201) )
  {
    SystemSettings::DataModel::CMagnifierLensSizeSetting::UpdateValues(this);
    v2 = *((_QWORD *)this + 11);
    *((_BYTE *)this + 201) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(v2 + 24),
      ((unsigned __int64)this + 160) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
}
