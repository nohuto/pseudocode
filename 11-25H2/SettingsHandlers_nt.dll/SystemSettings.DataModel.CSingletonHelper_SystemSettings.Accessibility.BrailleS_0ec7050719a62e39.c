/*
 * XREFs of ??0?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z
 */

// Hidden C++ exception states: #wind=8
void *SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  _QWORD *v4; // rax

  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_18042DE28 = 0;
  qword_18042DE30 = 0LL;
  dword_18042DE48 = 0;
  qword_18042DE50 = 0LL;
  qword_18042DE58 = 0LL;
  v0 = operator new(24LL);
  *v0 = v0;
  v0[1] = v0;
  qword_18042DE50 = (__int64)v0;
  xmmword_18042DE60 = 0LL;
  qword_18042DE70 = 0LL;
  qword_18042DE78 = 7LL;
  qword_18042DE80 = 8LL;
  dword_18042DE48 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_18042DE70 - (__int64)xmmword_18042DE60) >> 3;
  if ( v3 )
  {
    std::_Deallocate<16,0>((void *)xmmword_18042DE60, 8 * v3);
  }
  *(_QWORD *)&xmmword_18042DE60 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18042DE60 + 1) = v2 + 16;
  qword_18042DE70 = (__int64)(v2 + 16);
  while ( v2 != v4 )
  {
    *v2++ = v0;
  }
  word_18042DE88 = 0;
  byte_18042DE8A = 0;
  InitializeCriticalSectionEx(&stru_18042DE90, 0, 0);
  dword_18042DEB8 = 0;
  InitializeCriticalSectionEx(&stru_18042DEC0, 0, 0);
  qword_18042DEE8 = 0LL;
  byte_18042DEF0 = 0;
  qword_18042DEF8 = 0LL;
  dword_18042DF00 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  return &SystemSettings::Accessibility::g_brailleLogicSingleton;
}
