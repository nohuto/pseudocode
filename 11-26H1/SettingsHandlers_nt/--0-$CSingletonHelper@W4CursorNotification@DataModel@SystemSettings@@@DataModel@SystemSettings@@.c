/*
 * XREFs of ??0?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180069ECC
 * Callers:
 *     ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x18006A3B0 (--0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$unordered_set@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@QEAA@XZ @ 0x18001F748 (--0-$unordered_set@PEAVCCallback@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>()
{
  qword_1803A30C0 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_1803A30C8 = 0;
  qword_1803A30D0 = 0LL;
  std::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>((__int64)&unk_1803A30E8);
  word_1803A3128 = 0;
  byte_1803A312A = 0;
  InitializeCriticalSectionEx(&stru_1803A3130, 0, 0);
  dword_1803A3158 = 0;
  InitializeCriticalSectionEx(&stru_1803A3160, 0, 0);
  qword_1803A3188 = 0LL;
  byte_1803A3190 = 0;
  qword_1803A3198 = 0LL;
  dword_1803A31A0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    0);
  return &qword_1803A30C0;
}
