/*
 * XREFs of ??$emplace@$$V@?$optional@VThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAVThemeHelper@Personalization@SystemSettings@@XZ @ 0x1800513C8
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180043450 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x1800248D0 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045F9C (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18
__int64 *std::optional<SystemSettings::Personalization::ThemeHelper>::emplace<>()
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

  if ( byte_18042EE28 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD))qword_18042EA00)(&qword_18042EA00, 0LL);
    byte_18042EE28 = 0;
  }
  qword_18042EA00 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_18042EA08 = 0;
  qword_18042EA10 = 0LL;
  dword_18042EA28 = 0;
  qword_18042EA30 = 0LL;
  qword_18042EA38 = 0LL;
  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_18042EA30 = (__int64)v0;
  xmmword_18042EA40 = 0LL;
  qword_18042EA50 = 0LL;
  qword_18042EA58 = 7LL;
  qword_18042EA60 = 8LL;
  dword_18042EA28 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_18042EA50 - (__int64)xmmword_18042EA40) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>((void *)xmmword_18042EA40, 8 * v3);
  *(_QWORD *)&xmmword_18042EA40 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18042EA40 + 1) = v2 + 16;
  qword_18042EA50 = (__int64)(v2 + 16);
  while ( v2 != v4 )
    *v2++ = v0;
  word_18042EA68 = 0;
  byte_18042EA6A = 0;
  InitializeCriticalSectionEx(&stru_18042EA70, 0, 0);
  dword_18042EA98 = 0;
  InitializeCriticalSectionEx(&stru_18042EAA0, 0, 0);
  qword_18042EAC8 = 0LL;
  byte_18042EAD0 = 0;
  qword_18042EAD8 = 0LL;
  dword_18042EAE0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  qword_18042EA00 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_18042EAE8 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_18042EAF0 = 0LL;
  qword_18042EAF8 = 0LL;
  qword_18042EB00 = 0LL;
  qword_18042EB08 = 0LL;
  qword_18042EB10 = 0LL;
  InitializeSRWLock(&stru_18042EB18);
  qword_18042EB20 = 0LL;
  qword_18042ED30 = 0LL;
  qword_18042ED3C = 0LL;
  word_18042ED44 = 0;
  qword_18042ED48 = 0LL;
  qword_18042ED50 = 0LL;
  qword_18042ED58 = 0LL;
  qword_18042ED60 = 0LL;
  qword_18042ED68 = 0LL;
  v5 = operator new(0x10uLL);
  v5[1] = 0LL;
  qword_18042ED48 = v5;
  *v5 = &qword_18042ED48;
  ThemeMRU::LoadFromRegistry((ThemeMRU *)&qword_18042ED48);
  qword_18042ED70 = 0LL;
  dword_18042ED78 = 0;
  qword_18042ED80 = 0LL;
  qword_18042ED88 = 0LL;
  v6 = operator new(0x18uLL);
  *v6 = v6;
  v6[1] = v6;
  qword_18042ED80 = (__int64)v6;
  xmmword_18042ED90 = 0LL;
  qword_18042EDA0 = 0LL;
  qword_18042EDA8 = 7LL;
  qword_18042EDB0 = 8LL;
  dword_18042ED78 = 1065353216;
  v8 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v7,
         0x10uLL);
  v9 = (qword_18042EDA0 - (__int64)xmmword_18042ED90) >> 3;
  if ( v9 )
    std::_Deallocate<16,0>((void *)xmmword_18042ED90, 8 * v9);
  *(_QWORD *)&xmmword_18042ED90 = v8;
  v10 = v8 + 16;
  *((_QWORD *)&xmmword_18042ED90 + 1) = v8 + 16;
  qword_18042EDA0 = (__int64)(v8 + 16);
  while ( v8 != v10 )
    *v8++ = v6;
  qword_18042EDB8 = 0LL;
  xmmword_18042EDC0 = 0LL;
  qword_18042EDD0 = 0LL;
  word_18042EDD8 = 0;
  xmmword_18042EDE0 = 0LL;
  qword_18042EDF0 = 0LL;
  xmmword_18042EDF8 = 0LL;
  dword_18042EE08 = 0;
  xmmword_18042EE10 = 0LL;
  byte_18042EE20 = 0;
  byte_18042EE28 = 1;
  return &qword_18042EA00;
}
