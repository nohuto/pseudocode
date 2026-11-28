/*
 * XREFs of ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180251A2C
 * Callers:
 *     ??1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180251C40 (--1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@.c)
 *     ??_E?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180251FB0 (--_E-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::RadialControllerAvailableAppsCollectionSetting_::_1_::dtor$0 @ 0x1802E1219 (_SystemSettings--RadialControllerSettings--RadialControllerAvailableAppsCollectionSetting--Radia.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18006B828 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        volatile signed __int64 **this)
{
  _QWORD *v2; // rcx

  v2 = this + 29;
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  return SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
