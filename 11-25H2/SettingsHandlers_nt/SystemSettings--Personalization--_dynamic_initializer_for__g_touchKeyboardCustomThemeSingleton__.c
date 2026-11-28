/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardCustomThemeSingleton__ @ 0x180007DD0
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
int SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardCustomThemeSingleton__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-10h]

  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_180420250 = v0;
  xmmword_180420260 = 0LL;
  qword_180420270 = 0LL;
  qword_180420278 = 7LL;
  qword_180420280 = 8LL;
  dword_180420248 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_180420270 - (__int64)xmmword_180420260) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_180420260, 8 * v3);
  *(_QWORD *)&xmmword_180420260 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_180420260 + 1) = v2 + 16;
  qword_180420270 = (__int64)(v2 + 16);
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
  word_180420288 = 0;
  byte_18042028A = 0;
  InitializeCriticalSectionEx(&stru_180420290, 0, 0);
  dword_1804202B8 = 0;
  InitializeCriticalSectionEx(&stru_1804202C0, 0, 0);
  qword_1804202E8 = 0LL;
  byte_1804202F0 = 0;
  qword_1804202F8 = 0LL;
  dword_180420300 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Personalization::g_touchKeyboardCustomThemeSingleton = &SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`vftable';
  qword_180420308 = 0LL;
  xmmword_180420310 = 0LL;
  xmmword_180420320 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180420310) = 0;
  xmmword_180420330 = 0LL;
  xmmword_180420340 = xmmword_180420320;
  LOWORD(xmmword_180420330) = 0;
  xmmword_180420350 = 0LL;
  xmmword_180420360 = xmmword_180420320;
  LOWORD(xmmword_180420350) = 0;
  xmmword_180420370 = 0LL;
  xmmword_180420380 = xmmword_180420320;
  LOWORD(xmmword_180420370) = 0;
  xmmword_180420390 = 0LL;
  xmmword_1804203A0 = xmmword_180420320;
  LOWORD(xmmword_180420390) = 0;
  qword_1804203B0 = 0LL;
  xmmword_1804203B8 = 0uLL;
  xmmword_1804203C8 = 0uLL;
  *(_WORD *)&word_1804203D8 = 0;
  xmmword_1804203E0 = 0LL;
  xmmword_1804203F0 = xmmword_180420320;
  LOWORD(xmmword_1804203E0) = 0;
  xmmword_180420400 = 0LL;
  xmmword_180420410 = xmmword_180420320;
  LOWORD(xmmword_180420400) = 0;
  xmmword_180420420 = 0LL;
  xmmword_180420430 = xmmword_180420320;
  LOWORD(xmmword_180420420) = 0;
  xmmword_180420440 = 0LL;
  xmmword_180420450 = xmmword_180420320;
  LOWORD(xmmword_180420440) = 0;
  xmmword_180420460 = 0LL;
  xmmword_180420470 = xmmword_180420320;
  LOWORD(xmmword_180420460) = 0;
  byte_180420480 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardCustomThemeSingleton__);
}
