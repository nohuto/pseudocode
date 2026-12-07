/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyWebcamGlobalToggleSingleton__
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
int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyWebcamGlobalToggleSingleton__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  HMODULE Library; // rax
  _QWORD *v7; // [rsp+40h] [rbp-18h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp-10h]

  v0 = operator new(24LL);
  *v0 = v0;
  v0[1] = v0;
  qword_18041CFC0 = v0;
  xmmword_18041CFD0 = 0LL;
  qword_18041CFE0 = 0LL;
  qword_18041CFE8 = 7LL;
  qword_18041CFF0 = 8LL;
  dword_18041CFB8 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_18041CFE0 - (__int64)xmmword_18041CFD0) >> 3;
  if ( v3 )
  {
    std::_Deallocate<16,0>((void *)xmmword_18041CFD0, 8 * v3);
  }
  *(_QWORD *)&xmmword_18041CFD0 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18041CFD0 + 1) = v2 + 16;
  qword_18041CFE0 = (__int64)(v2 + 16);
  while ( 1 )
  {
    v8 = v2;
    if ( v2 == v4 )
    {
      break;
    }
    *v2 = v0;
    v2 = v8 + 1;
  }
  v7 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v7);
  word_18041CFF8 = 0;
  byte_18041CFFA = 0;
  InitializeCriticalSectionEx(&stru_18041D000, 0, 0);
  dword_18041D028 = 0;
  InitializeCriticalSectionEx(&stru_18041D030, 0, 0);
  qword_18041D058 = 0LL;
  byte_18041D060 = 0;
  qword_18041D068 = 0LL;
  dword_18041D070 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  SystemSettings::DataModel::g_PrivacyWebcamGlobalToggleSingleton = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  qword_18041D080 = (__int64)L"{E5323777-F976-4f5b-9B55-B94699C46E44}";
  byte_18041D088 = 0;
  qword_18041D090 = 0LL;
  qword_18041D098 = 0LL;
  if ( !(unsigned int)_o__wcsicmp(
                        (__int64)L"{E5323777-F976-4f5b-9B55-B94699C46E44}",
                        (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
  {
    RtlSubscribeWnfStateChangeNotification(
      &qword_18041D078,
      WNF_ENTR_SYSTEM_POLICY_VALUE_CHANGED,
      0,
      SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback,
      &SystemSettings::DataModel::g_PrivacyWebcamGlobalToggleSingleton,
      0LL,
      0,
      0);
  }
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  qword_18041D090 = Library;
  if ( Library )
  {
    qword_18041D098 = (__int64)GetProcAddress(Library, "PolicyManager_GetSystemPolicy_AllowLocation");
  }
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyWebcamGlobalToggleSingleton__);
}
