/*
 * XREFs of ?_EnsureInitialized@CNarratorPitchSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800E6924
 * Callers:
 *     ?GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800E3FF0 (-GetValue@CNarratorPitchSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800E41F0 (-GetValue@CNarratorSpeedSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800E4380 (-GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E7B10 (-get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A000C (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorPitchSetting::_EnsureInitialized(
        SystemSettings::DataModel::CNarratorPitchSetting *this)
{
  if ( !*((_BYTE *)this + 276) )
  {
    *((_BYTE *)this + 276) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(*((_QWORD *)this + 11) + 56LL),
      ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
}
