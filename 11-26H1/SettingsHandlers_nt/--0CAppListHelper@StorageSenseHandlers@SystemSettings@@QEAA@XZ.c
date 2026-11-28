/*
 * XREFs of ??0CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x1800BB570
 * Callers:
 *     ??0CExtensionListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BB6C0 (--0CExtensionListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserTileAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CFBFC (--0CUserTileAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::StorageSenseHandlers::CAppListHelper *__fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::CAppListHelper(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  __int64 v2; // rdx

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    (_QWORD *)this + 29,
    v2);
  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CAppListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>'};
  *((_QWORD *)this + 29) = &SystemSettings::StorageSenseHandlers::CAppListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 296), 0, 0);
  *((_DWORD *)this + 85) = 0;
  *((_QWORD *)this + 43) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 44) = 0LL;
  *((_DWORD *)this + 2) = 2;
  return this;
}
