/*
 * XREFs of ??1?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BE24
 * Callers:
 *     ??1CAnimationSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BF54 (--1CAnimationSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BFDC (--1CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_G?$CGenericAsyncHelper@VCBoolSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C310 (--_G-$CGenericAsyncHelper@VCBoolSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 *     ??1?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18006AD58 (--1-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@.c)
 *     ??1CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B12C (--1CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_G?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B690 (--_G-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@.c)
 *     ??1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C2CFC (--1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C5C78 (--1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::CAutoHideConsciousScrollBarsSetting_::_1_::dtor$0 @ 0x180278ECB (_SystemSettings--DataModel--CAutoHideConsciousScrollBarsSetting--CAutoHideConsciousScrollBarsSet.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180020B38 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>(
        SystemSettings::DataModel::CSettingBase *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 216);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
