/*
 * XREFs of ??0?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FDD08
 * Callers:
 *     ??0LockScreenWidgetsSingleton@Personalization@SystemSettings@@AEAA@XZ @ 0x1801FDDD0 (--0LockScreenWidgetsSingleton@Personalization@SystemSettings@@AEAA@XZ.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??0?$unordered_set@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@QEAA@XZ @ 0x180054AD4 (--0-$unordered_set@PEAVCCallback@-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@Syst.c)
 */

void *SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>()
{
  qword_180433550 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_180433558 = 0;
  qword_180433560 = 0LL;
  std::unordered_set<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>>::unordered_set<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>>((__int64)&unk_180433578);
  word_1804335B8 = 0;
  byte_1804335BA = 0;
  InitializeCriticalSectionEx(&stru_1804335C0, 0, 0);
  dword_1804335E8 = 0;
  InitializeCriticalSectionEx(&stru_1804335F0, 0, 0);
  qword_180433618 = 0LL;
  byte_180433620 = 0;
  qword_180433628 = 0LL;
  dword_180433630 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  return &qword_180433550;
}
