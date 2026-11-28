/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton__ @ 0x180007000
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??0?$unordered_set@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@QEAA@XZ @ 0x18001F748 (--0-$unordered_set@PEAVCCallback@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 */

// Hidden C++ exception states: #wind=7
int SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton__()
{
  char *v0; // rdi
  __int64 v1; // rdx

  v0 = (char *)operator new(0x108uLL);
  *(_OWORD *)v0 = 0LL;
  *((_DWORD *)v0 + 2) = 1;
  *((_DWORD *)v0 + 3) = 1;
  *(_QWORD *)v0 = &std::_Ref_count_obj2<SystemSettings::DataModel::CQuickMachineRecoverySingleton>::`vftable';
  *((_QWORD *)v0 + 2) = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  *((_DWORD *)v0 + 6) = 0;
  *((_QWORD *)v0 + 4) = 0LL;
  std::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>::unordered_set<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback *>>(v0 + 56);
  *((_WORD *)v0 + 60) = 0;
  v0[122] = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v0 + 128), 0, 0);
  *((_DWORD *)v0 + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v0 + 176), 0, 0);
  *((_QWORD *)v0 + 27) = 0LL;
  v0[224] = 0;
  *((_QWORD *)v0 + 29) = 0LL;
  *((_DWORD *)v0 + 60) = -2147418113;
  LOBYTE(v1) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    v1,
    0LL);
  *((_QWORD *)v0 + 2) = &SystemSettings::DataModel::CQuickMachineRecoverySingleton::`vftable';
  SystemSettings::DataModel::g_QuickMachineRecoverySingleton = (__int64)(v0 + 16);
  qword_1803A7A68 = (std::_Ref_count_base *)v0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_QuickMachineRecoverySingleton__);
}
