/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__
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
int SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__()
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
  qword_180421280 = v0;
  xmmword_180421290 = 0LL;
  qword_1804212A0 = 0LL;
  qword_1804212A8 = 7LL;
  qword_1804212B0 = 8LL;
  dword_180421278 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_1804212A0 - (__int64)xmmword_180421290) >> 3;
  if ( v3 )
  {
    std::_Deallocate<16,0>((void *)xmmword_180421290, 8 * v3);
  }
  *(_QWORD *)&xmmword_180421290 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_180421290 + 1) = v2 + 16;
  qword_1804212A0 = (__int64)(v2 + 16);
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
  word_1804212B8 = 0;
  byte_1804212BA = 0;
  InitializeCriticalSectionEx(&stru_1804212C0, 0, 0);
  dword_1804212E8 = 0;
  InitializeCriticalSectionEx(&stru_1804212F0, 0, 0);
  qword_180421318 = 0LL;
  byte_180421320 = 0;
  qword_180421328 = 0LL;
  dword_180421330 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  SystemSettings::MultiTasking::g_AeroSnapSingleton = &SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  *(_QWORD *)&stru_180421338.Data1 = 0LL;
  *(_WORD *)stru_180421338.Data4 = 0;
  stru_180421338.Data4[2] = 0;
  return atexit((void (__cdecl *)())SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__);
}
