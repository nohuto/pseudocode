/*
 * XREFs of ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x1802290E0
 * Callers:
 *     ??_GCUserTileAppList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802297BC (--_GCUserTileAppList@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A37F4 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180115540 (--1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CUserTileAppList::~CUserTileAppList(
        SystemSettings::DataModel::CUserTileAppList *this)
{
  SystemSettings::StorageSenseHandlers::CAppListHelper *v2; // rsi
  CO_MTA_USAGE_COOKIE v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CUserTileAppList::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CUserTileAppList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CUserTileAppList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CUserTileAppList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CUserTileAppList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (SystemSettings::DataModel::CUserTileAppList *)((char *)this + 280);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)this + 280,
    (RTL_SRWLOCK *)this);
  v3 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 34);
  if ( v3 )
  {
    CoDecrementMTAUsage(v3);
    *((_QWORD *)this + 34) = 0LL;
  }
  SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper(v2);
  SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((volatile signed __int64 **)this + 4);
}
