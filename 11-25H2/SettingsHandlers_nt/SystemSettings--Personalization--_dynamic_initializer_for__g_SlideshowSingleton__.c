/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180007B20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045F9C (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
int SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-20h]

  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_18041EAE0 = v0;
  xmmword_18041EAF0 = 0LL;
  qword_18041EB00 = 0LL;
  qword_18041EB08 = 7LL;
  qword_18041EB10 = 8LL;
  dword_18041EAD8 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_18041EB00 - (__int64)xmmword_18041EAF0) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_18041EAF0, 8 * v3);
  *(_QWORD *)&xmmword_18041EAF0 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18041EAF0 + 1) = v2 + 16;
  qword_18041EB00 = (__int64)(v2 + 16);
  while ( 1 )
  {
    v7 = v2;
    if ( v2 == v4 )
      break;
    *v2 = v0;
    v2 = v7 + 1;
  }
  v6 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v6);
  word_18041EB18 = 0;
  byte_18041EB1A = 0;
  InitializeCriticalSectionEx(&stru_18041EB20, 0, 0);
  dword_18041EB48 = 0;
  InitializeCriticalSectionEx(&stru_18041EB50, 0, 0);
  qword_18041EB78 = 0LL;
  byte_18041EB80 = 0;
  qword_18041EB88 = 0LL;
  dword_18041EB90 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_18041EB98 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  LODWORD(dword_18041EDA8) = 0;
  byte_18041EDAC = 0;
  qword_18041EDB0 = 0LL;
  xmmword_18041EDB8 = 0LL;
  qword_18041EDC8 = 0LL;
  qword_18041EDD0 = 7LL;
  LOWORD(xmmword_18041EDB8) = 0;
  xmmword_18041EDD8 = 0LL;
  qword_18041EDE8 = 0LL;
  qword_18041EDF0 = 7LL;
  LOWORD(xmmword_18041EDD8) = 0;
  xmmword_18041EDF8 = 0LL;
  qword_18041EE08 = 0LL;
  qword_18041EE10 = 7LL;
  LOWORD(xmmword_18041EDF8) = 0;
  xmmword_18041EE18 = 0LL;
  qword_18041EE28 = 0LL;
  qword_18041EE30 = 7LL;
  LOWORD(xmmword_18041EE18) = 0;
  xmmword_18041EE38 = 0LL;
  qword_18041EE48 = 0LL;
  qword_18041EE50 = 7LL;
  LOWORD(xmmword_18041EE38) = 0;
  xmmword_18041EE58 = 0LL;
  qword_18041EE68 = 0LL;
  qword_18041EE70 = 7LL;
  LOWORD(xmmword_18041EE58) = 0;
  xmmword_18041EE78 = 0LL;
  qword_18041EE88 = 0LL;
  qword_18041EE90 = 7LL;
  LOWORD(xmmword_18041EE78) = 0;
  dword_18041EEA0 = 1;
  byte_18041EEA4 = 0;
  xmmword_18041EEA8 = (__int128)GUID_NULL;
  qword_18041EEB8 = 0LL;
  xmmword_18041EEC0 = 0LL;
  xmmword_18041EED0 = 0LL;
  qword_18041EEE0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__);
}
