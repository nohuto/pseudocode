/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x18000D040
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
int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__()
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
  qword_18041D720 = v0;
  xmmword_18041D730 = 0LL;
  qword_18041D740 = 0LL;
  qword_18041D748 = 7LL;
  qword_18041D750 = 8LL;
  dword_18041D718 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_18041D740 - (__int64)xmmword_18041D730) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_18041D730, 8 * v3);
  *(_QWORD *)&xmmword_18041D730 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18041D730 + 1) = v2 + 16;
  qword_18041D740 = (__int64)(v2 + 16);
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
  word_18041D758 = 0;
  byte_18041D75A = 0;
  InitializeCriticalSectionEx(&stru_18041D760, 0, 0);
  dword_18041D788 = 0;
  InitializeCriticalSectionEx(&stru_18041D790, 0, 0);
  qword_18041D7B8 = 0LL;
  byte_18041D7C0 = 0;
  qword_18041D7C8 = 0LL;
  dword_18041D7D0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = &SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  qword_18041D7D8 = 0LL;
  word_18041D7E0 = 0;
  qword_18041D7E8 = 0LL;
  qword_18041D7F0 = 0LL;
  dword_18041D6F8 = 2;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__);
}
