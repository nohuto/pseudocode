/*
 * XREFs of ??0?$CSingletonHelper@W4AccessibilitySettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B684
 * Callers:
 *     ?GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18004E14C (-GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ??0?$unordered_set@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@QEAA@XZ @ 0x18001F748 (--0-$unordered_set@PEAVCCallback@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibilitySettings>::CSingletonHelper<enum SystemSettings::DataModel::AccessibilitySettings>()
{
  `SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance'::`2'::s_instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_1803B51E8 = 0;
  qword_1803B51F0 = 0LL;
  std::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>((__int64)&unk_1803B5208);
  word_1803B5248 = 0;
  byte_1803B524A = 0;
  InitializeCriticalSectionEx(&stru_1803B5250, 0, 0);
  dword_1803B5278 = 0;
  InitializeCriticalSectionEx(&stru_1803B5280, 0, 0);
  qword_1803B52A8 = 0LL;
  byte_1803B52B0 = 0;
  qword_1803B52B8 = 0LL;
  dword_1803B52C0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    0);
  return &`SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance'::`2'::s_instance;
}
