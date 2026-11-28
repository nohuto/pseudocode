/*
 * XREFs of ??0?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18010BC84
 * Callers:
 *     ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18010BE14 (--0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$unordered_set@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@QEAA@XZ @ 0x18001F748 (--0-$unordered_set@PEAVCCallback@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>()
{
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_1803A7C28 = 0;
  qword_1803A7C30 = 0LL;
  std::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>((__int64)&unk_1803A7C48);
  word_1803A7C88 = 0;
  byte_1803A7C8A = 0;
  InitializeCriticalSectionEx(&stru_1803A7C90, 0, 0);
  dword_1803A7CB8 = 0;
  InitializeCriticalSectionEx(&stru_1803A7CC0, 0, 0);
  qword_1803A7CE8 = 0LL;
  byte_1803A7CF0 = 0;
  qword_1803A7CF8 = 0LL;
  dword_1803A7D00 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    0);
  return &SystemSettings::Personalization::g_themeHelperSingleton;
}
