/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorStateWatcher__ @ 0x18000BCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045F9C (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=9
int SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorStateWatcher__()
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
  qword_18041A080 = v0;
  xmmword_18041A090 = 0LL;
  qword_18041A0A0 = 0LL;
  qword_18041A0A8 = 7LL;
  qword_18041A0B0 = 8LL;
  dword_18041A078 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_18041A0A0 - (__int64)xmmword_18041A090) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_18041A090, 8 * v3);
  *(_QWORD *)&xmmword_18041A090 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18041A090 + 1) = v2 + 16;
  qword_18041A0A0 = (__int64)(v2 + 16);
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
  word_18041A0B8 = 0;
  byte_18041A0BA = 0;
  InitializeCriticalSectionEx(&stru_18041A0C0, 0, 0);
  dword_18041A0E8 = 0;
  InitializeCriticalSectionEx(&stru_18041A0F0, 0, 0);
  qword_18041A118 = 0LL;
  byte_18041A120 = 0;
  qword_18041A128 = 0LL;
  dword_18041A130 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  qword_18041A138 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  qword_18041A150 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  off_18041A050 = &SystemSettings::DataModel::CInBoxATStateWatcher::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>'};
  qword_18041A138 = (__int64)&SystemSettings::DataModel::CInBoxATStateWatcher::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  dword_18041A158 = 4;
  dword_18041A15C = 0;
  qword_18041A160 = (__int64)&off_180419F50;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorStateWatcher__);
}
