/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 *     atexit
 */

// Hidden C++ exception states: #wind=8
int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-10h]

  v0 = operator new(24LL);
  *v0 = v0;
  v0[1] = v0;
  qword_18041E210 = v0;
  xmmword_18041E220 = 0LL;
  qword_18041E230 = 0LL;
  qword_18041E238 = 7LL;
  qword_18041E240 = 8LL;
  dword_18041E208 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_18041E230 - (__int64)xmmword_18041E220) >> 3;
  if ( v3 )
  {
    std::_Deallocate<16,0>((void *)xmmword_18041E220, 8 * v3);
  }
  *(_QWORD *)&xmmword_18041E220 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18041E220 + 1) = v2 + 16;
  qword_18041E230 = (__int64)(v2 + 16);
  while ( 1 )
  {
    v7 = v2;
    if ( v2 == v4 )
    {
      break;
    }
    *v2 = v0;
    v2 = v7 + 1;
  }
  v6 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v6);
  word_18041E248 = 0;
  byte_18041E24A = 0;
  InitializeCriticalSectionEx(&stru_18041E250, 0, 0);
  dword_18041E278 = 0;
  InitializeCriticalSectionEx(&stru_18041E280, 0, 0);
  qword_18041E2A8 = 0LL;
  byte_18041E2B0 = 0;
  qword_18041E2B8 = 0LL;
  dword_18041E2C0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  qword_18041E2C8 = 0LL;
  InitializeSRWLock(&stru_18041E2D0);
  qword_18041E2D8 = 0LL;
  qword_18041E2E0 = 0LL;
  xmmword_18041E2E8 = 0LL;
  qword_18041E2F8 = 0LL;
  qword_18041E300 = 7LL;
  LOWORD(xmmword_18041E2E8) = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__);
}
