/*
 * XREFs of ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ
 * Callers:
 *     ?get_IsUpdating@CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?HandleNotification@CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?SetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ
 *     ?Register@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this)
{
  char v2; // al
  __int64 v3; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    v2 = *((_BYTE *)this + 320);
    *((_BYTE *)this + 320) = 1;
    if ( !v2 )
    {
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
        *(char **)(*((_QWORD *)this + 11) + 56LL),
        ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Register(
        v3,
        ((unsigned __int64)this + 272) & -(__int64)(this != 0LL));
    }
  }
  else if ( !*((_BYTE *)this + 308) )
  {
    *((_BYTE *)this + 308) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(*((_QWORD *)this + 11) + 56LL),
      ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
}
