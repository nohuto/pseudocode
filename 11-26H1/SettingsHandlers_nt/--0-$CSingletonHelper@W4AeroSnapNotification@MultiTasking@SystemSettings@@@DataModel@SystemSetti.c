/*
 * XREFs of ??0?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801E1644
 * Callers:
 *     SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180009290 (SystemSettings--MultiTasking--_dynamic_initializer_for__g_AeroSnapSingleton__.c)
 * Callees:
 *     ??0?$unordered_set@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@QEAA@XZ @ 0x18001F748 (--0-$unordered_set@PEAVCCallback@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>()
{
  SystemSettings::MultiTasking::g_AeroSnapSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_1803AB068 = 0;
  qword_1803AB070 = 0LL;
  std::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>((__int64)&unk_1803AB088);
  word_1803AB0C8 = 0;
  byte_1803AB0CA = 0;
  InitializeCriticalSectionEx(&stru_1803AB0D0, 0, 0);
  dword_1803AB0F8 = 0;
  InitializeCriticalSectionEx(&stru_1803AB100, 0, 0);
  qword_1803AB128 = 0LL;
  byte_1803AB130 = 0;
  qword_1803AB138 = 0LL;
  dword_1803AB140 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    0);
  return &SystemSettings::MultiTasking::g_AeroSnapSingleton;
}
