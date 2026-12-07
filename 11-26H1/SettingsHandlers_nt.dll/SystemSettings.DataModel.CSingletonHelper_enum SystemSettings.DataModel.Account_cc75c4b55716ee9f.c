/*
 * XREFs of ??0?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__
 * Callees:
 *     ??0?$unordered_set@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>()
{
  SystemSettings::DataModel::g_AccountImageSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_1803AABA8 = 0;
  qword_1803AABB0 = 0LL;
  std::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>((__int64)&unk_1803AABC8);
  word_1803AAC08 = 0;
  byte_1803AAC0A = 0;
  InitializeCriticalSectionEx(&stru_1803AAC10, 0, 0);
  dword_1803AAC38 = 0;
  InitializeCriticalSectionEx(&stru_1803AAC40, 0, 0);
  qword_1803AAC68 = 0LL;
  byte_1803AAC70 = 0;
  qword_1803AAC78 = 0LL;
  dword_1803AAC80 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    0);
  return &SystemSettings::DataModel::g_AccountImageSingleton;
}
