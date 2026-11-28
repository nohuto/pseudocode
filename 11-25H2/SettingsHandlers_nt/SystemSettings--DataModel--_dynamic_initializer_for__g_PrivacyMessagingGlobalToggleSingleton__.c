/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyMessagingGlobalToggleSingleton__ @ 0x180008080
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
int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyMessagingGlobalToggleSingleton__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  HMODULE Library; // rax
  _QWORD *v7; // [rsp+40h] [rbp-18h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp-10h]

  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_18041CEB0 = v0;
  xmmword_18041CEC0 = 0LL;
  qword_18041CED0 = 0LL;
  qword_18041CED8 = 7LL;
  qword_18041CEE0 = 8LL;
  dword_18041CEA8 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_18041CED0 - (__int64)xmmword_18041CEC0) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_18041CEC0, 8 * v3);
  *(_QWORD *)&xmmword_18041CEC0 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18041CEC0 + 1) = v2 + 16;
  qword_18041CED0 = (__int64)(v2 + 16);
  while ( 1 )
  {
    v8 = v2;
    if ( v2 == v4 )
      break;
    *v2 = v0;
    v2 = v8 + 1;
  }
  v7 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v7);
  word_18041CEE8 = 0;
  byte_18041CEEA = 0;
  InitializeCriticalSectionEx(&stru_18041CEF0, 0, 0);
  dword_18041CF18 = 0;
  InitializeCriticalSectionEx(&stru_18041CF20, 0, 0);
  qword_18041CF48 = 0LL;
  byte_18041CF50 = 0;
  qword_18041CF58 = 0LL;
  dword_18041CF60 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::DataModel::g_PrivacyMessagingGlobalToggleSingleton = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  qword_18041CF70 = (__int64)L"{992AFA70-6F47-4148-B3E9-3003349C1548}";
  byte_18041CF78 = 0;
  qword_18041CF80 = 0LL;
  qword_18041CF88 = 0LL;
  if ( !(unsigned int)_o__wcsicmp(L"{992AFA70-6F47-4148-B3E9-3003349C1548}", L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
    RtlSubscribeWnfStateChangeNotification(
      &SubscriptionHandle,
      WNF_ENTR_SYSTEM_POLICY_VALUE_CHANGED,
      0,
      SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback,
      &SystemSettings::DataModel::g_PrivacyMessagingGlobalToggleSingleton,
      0LL,
      0,
      0);
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  qword_18041CF80 = Library;
  if ( Library )
    qword_18041CF88 = (__int64)GetProcAddress(Library, "PolicyManager_GetSystemPolicy_AllowLocation");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyMessagingGlobalToggleSingleton__);
}
