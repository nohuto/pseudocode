/*
 * XREFs of ??$emplace@$$V@?$optional@V?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@@std@@QEAAAEAV?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@XZ @ 0x18004FC44
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180043450 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x1800248D0 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045F9C (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??1?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@QEAA@XZ @ 0x18005A8A4 (--1-$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@QE.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 */

// Hidden C++ exception states: #wind=18
__int64 *std::optional<wil::object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>>::emplace<>()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rax

  if ( byte_18042F258 )
  {
    wil::object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>::~object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>(&qword_18042EE30);
    byte_18042F258 = 0;
  }
  memset_0(&qword_18042EE30, 0, 0x428uLL);
  qword_18042EE30 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_18042EE38 = 0;
  qword_18042EE40 = 0LL;
  dword_18042EE58 = 0;
  qword_18042EE60 = 0LL;
  qword_18042EE68 = 0LL;
  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_18042EE60 = (__int64)v0;
  xmmword_18042EE70 = 0LL;
  qword_18042EE80 = 0LL;
  qword_18042EE88 = 7LL;
  qword_18042EE90 = 8LL;
  dword_18042EE58 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_18042EE80 - (__int64)xmmword_18042EE70) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>((void *)xmmword_18042EE70, 8 * v3);
  *(_QWORD *)&xmmword_18042EE70 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18042EE70 + 1) = v2 + 16;
  qword_18042EE80 = (__int64)(v2 + 16);
  while ( v2 != v4 )
    *v2++ = v0;
  word_18042EE98 = 0;
  byte_18042EE9A = 0;
  InitializeCriticalSectionEx(&stru_18042EEA0, 0, 0);
  dword_18042EEC8 = 0;
  InitializeCriticalSectionEx(&stru_18042EED0, 0, 0);
  qword_18042EEF8 = 0LL;
  byte_18042EF00 = 0;
  qword_18042EF08 = 0LL;
  dword_18042EF10 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  qword_18042EE30 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_18042EF18 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_18042EF20 = 0LL;
  qword_18042EF28 = 0LL;
  qword_18042EF30 = 0LL;
  qword_18042EF38 = 0LL;
  qword_18042EF40 = 0LL;
  InitializeSRWLock(&stru_18042EF48);
  qword_18042EF50 = 0LL;
  qword_18042F160 = 0LL;
  qword_18042F16C = 0LL;
  word_18042F174 = 0;
  xmmword_18042F178 = 0LL;
  qword_18042F188 = 0LL;
  qword_18042F190 = 0LL;
  qword_18042F198 = 0LL;
  v5 = operator new(0x10uLL);
  v5[1] = 0LL;
  xmmword_18042F178 = v5;
  *v5 = &xmmword_18042F178;
  ThemeMRU::LoadFromRegistry((ThemeMRU *)&xmmword_18042F178);
  qword_18042F1A0 = 0LL;
  dword_18042F1A8 = 0;
  qword_18042F1B0 = 0LL;
  qword_18042F1B8 = 0LL;
  v6 = operator new(0x18uLL);
  *v6 = v6;
  v6[1] = v6;
  qword_18042F1B0 = (__int64)v6;
  xmmword_18042F1C0 = 0LL;
  qword_18042F1D0 = 0LL;
  qword_18042F1D8 = 7LL;
  qword_18042F1E0 = 8LL;
  dword_18042F1A8 = 1065353216;
  v8 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v7,
         0x10uLL);
  v9 = (qword_18042F1D0 - (__int64)xmmword_18042F1C0) >> 3;
  if ( v9 )
    std::_Deallocate<16,0>((void *)xmmword_18042F1C0, 8 * v9);
  *(_QWORD *)&xmmword_18042F1C0 = v8;
  v10 = v8 + 16;
  *((_QWORD *)&xmmword_18042F1C0 + 1) = v8 + 16;
  qword_18042F1D0 = (__int64)(v8 + 16);
  while ( v8 != v10 )
    *v8++ = v6;
  xmmword_18042F1E8 = 0LL;
  qword_18042F1F8 = 0LL;
  qword_18042F200 = 0LL;
  word_18042F208 = 0;
  xmmword_18042F210 = 0LL;
  qword_18042F220 = 0LL;
  xmmword_18042F228 = 0LL;
  dword_18042F238 = 0;
  xmmword_18042F240 = 0LL;
  byte_18042F250 = 0;
  byte_18042F258 = 1;
  return &qword_18042EE30;
}
