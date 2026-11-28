/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x180007850
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045F9C (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=10
int SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__()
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
  Block = v0;
  xmmword_18041E5B0 = 0LL;
  qword_18041E5C0 = 0LL;
  qword_18041E5C8 = 7LL;
  qword_18041E5D0 = 8LL;
  dword_18041E598 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_18041E5C0 - (__int64)xmmword_18041E5B0) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_18041E5B0, 8 * v3);
  *(_QWORD *)&xmmword_18041E5B0 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18041E5B0 + 1) = v2 + 16;
  qword_18041E5C0 = (__int64)(v2 + 16);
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
  word_18041E5D8 = 0;
  byte_18041E5DA = 0;
  InitializeCriticalSectionEx(&stru_18041E5E0, 0, 0);
  dword_18041E608 = 0;
  InitializeCriticalSectionEx(&stru_18041E610, 0, 0);
  hObject = 0LL;
  byte_18041E640 = 0;
  Cookie = 0LL;
  dword_18041E650 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  qword_18041E658 = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  qword_18041E660 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  qword_18041E678 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  qword_18041E658 = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  qword_18041E660 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_18041E888 = 0;
  byte_18041E88C = 0;
  qword_18041E890 = 0LL;
  xmmword_18041E898 = 0LL;
  qword_18041E8A8 = 0LL;
  qword_18041E8B0 = 7LL;
  LOWORD(xmmword_18041E898) = 0;
  xmmword_18041E8B8 = 0LL;
  qword_18041E8C8 = 0LL;
  qword_18041E8D0 = 7LL;
  LOWORD(xmmword_18041E8B8) = 0;
  xmmword_18041E8D8 = 0LL;
  qword_18041E8E8 = 0LL;
  qword_18041E8F0 = 7LL;
  LOWORD(xmmword_18041E8D8) = 0;
  xmmword_18041E8F8 = 0LL;
  qword_18041E908 = 0LL;
  qword_18041E910 = 7LL;
  LOWORD(xmmword_18041E8F8) = 0;
  xmmword_18041E918 = 0LL;
  qword_18041E928 = 0LL;
  qword_18041E930 = 7LL;
  LOWORD(xmmword_18041E918) = 0;
  xmmword_18041E938 = 0LL;
  qword_18041E948 = 0LL;
  qword_18041E950 = 7LL;
  LOWORD(xmmword_18041E938) = 0;
  xmmword_18041E958 = 0LL;
  qword_18041E968 = 0LL;
  qword_18041E970 = 7LL;
  LOWORD(xmmword_18041E958) = 0;
  qword_18041E988 = 0LL;
  xmmword_18041E990 = 0LL;
  xmmword_18041E9A0 = 0LL;
  dword_18041E9B0 = 0;
  qword_18041E9B8 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__);
}
