/*
 * XREFs of ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C5C28
 * Callers:
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C5B5C (--1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C5F30 (--_GCTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList_::_1_::dtor$1 @ 0x18027CEEA (_SystemSettings--NotificationsDataModel--CTrayIconList--CTrayIconList_--_1_--dtor$1.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180066EE8 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::~CTrayIconListHelper(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>'};
  *((_QWORD *)this + 29) = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<int>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton,
    (RTL_SRWLOCK *)(((unsigned __int64)this + 232) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::~CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>((__int64)this);
}
