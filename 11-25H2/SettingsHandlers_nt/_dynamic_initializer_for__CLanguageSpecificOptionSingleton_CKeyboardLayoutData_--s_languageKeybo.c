/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x18000B200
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
int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__()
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
  qword_18041E470 = v0;
  xmmword_18041E480 = 0LL;
  qword_18041E490 = 0LL;
  qword_18041E498 = 7LL;
  qword_18041E4A0 = 8LL;
  dword_18041E468 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_18041E490 - (__int64)xmmword_18041E480) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_18041E480, 8 * v3);
  *(_QWORD *)&xmmword_18041E480 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18041E480 + 1) = v2 + 16;
  qword_18041E490 = (__int64)(v2 + 16);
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
  word_18041E4A8 = 0;
  byte_18041E4AA = 0;
  InitializeCriticalSectionEx(&stru_18041E4B0, 0, 0);
  dword_18041E4D8 = 0;
  InitializeCriticalSectionEx(&stru_18041E4E0, 0, 0);
  qword_18041E508 = 0LL;
  byte_18041E510 = 0;
  qword_18041E518 = 0LL;
  dword_18041E520 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  qword_18041E528 = 0LL;
  InitializeSRWLock(&stru_18041E530);
  qword_18041E538 = 0LL;
  qword_18041E540 = 0LL;
  xmmword_18041E548 = 0LL;
  qword_18041E558 = 0LL;
  qword_18041E560 = 7LL;
  LOWORD(xmmword_18041E548) = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__);
}
