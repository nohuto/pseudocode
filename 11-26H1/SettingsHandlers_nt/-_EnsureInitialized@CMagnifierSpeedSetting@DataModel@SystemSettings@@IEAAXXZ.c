/*
 * XREFs of ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x18007F254
 * Callers:
 *     ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18007C480 (-GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180080A90 (-get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800864C0 (-GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800866D0 (-GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x180086860 (-GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this)
{
  if ( !*((_BYTE *)this + 276) )
  {
    *((_BYTE *)this + 276) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(*((_QWORD *)this + 11) + 56LL),
      ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
}
