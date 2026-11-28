/*
 * XREFs of ??0?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EEB3C
 * Callers:
 *     ?GetInstance@ATRunningStateSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800F0464 (-GetInstance@ATRunningStateSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??0?$unordered_set@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@QEAA@XZ @ 0x180054AD4 (--0-$unordered_set@PEAVCCallback@-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@Syst.c)
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>()
{
  qword_180432EB0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_180432EB8 = 0;
  qword_180432EC0 = 0LL;
  std::unordered_set<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>>::unordered_set<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback *>>((__int64)&unk_180432ED8);
  word_180432F18 = 0;
  byte_180432F1A = 0;
  InitializeCriticalSectionEx(&stru_180432F20, 0, 0);
  dword_180432F48 = 0;
  InitializeCriticalSectionEx(&stru_180432F50, 0, 0);
  qword_180432F78 = 0LL;
  byte_180432F80 = 0;
  qword_180432F88 = 0LL;
  dword_180432F90 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  return &qword_180432EB0;
}
