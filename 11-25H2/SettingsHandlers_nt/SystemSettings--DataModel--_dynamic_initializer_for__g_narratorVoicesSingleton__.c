/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_narratorVoicesSingleton__ @ 0x180007330
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045F9C (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046384 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=12
int SystemSettings::DataModel::_dynamic_initializer_for__g_narratorVoicesSingleton__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  void *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v11; // [rsp+20h] [rbp-10h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-8h]
  unsigned __int64 v13; // [rsp+50h] [rbp+20h] BYREF
  void *Block; // [rsp+58h] [rbp+28h] BYREF

  v13 = (unsigned __int64)&dword_18041BC98;
  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_18041BCA0 = v0;
  xmmword_18041BCB0 = 0LL;
  qword_18041BCC0 = 0LL;
  qword_18041BCC8 = 7LL;
  qword_18041BCD0 = 8LL;
  dword_18041BC98 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_18041BCC0 - (__int64)xmmword_18041BCB0) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_18041BCB0, 8 * v3);
  *(_QWORD *)&xmmword_18041BCB0 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18041BCB0 + 1) = v2 + 16;
  qword_18041BCC0 = (__int64)(v2 + 16);
  while ( 1 )
  {
    v12 = v2;
    if ( v2 == v4 )
      break;
    *v2 = v0;
    v2 = v12 + 1;
  }
  v11 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v11);
  word_18041BCD8 = 0;
  byte_18041BCDA = 0;
  InitializeCriticalSectionEx(&stru_18041BCE0, 0, 0);
  dword_18041BD08 = 0;
  InitializeCriticalSectionEx(&stru_18041BD10, 0, 0);
  qword_18041BD38 = 0LL;
  byte_18041BD40 = 0;
  qword_18041BD48 = 0LL;
  dword_18041BD50 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::DataModel::g_narratorVoicesSingleton = &SystemSettings::DataModel::CNarratorVoicesSingleton::`vftable';
  qword_18041BD58 = 0LL;
  v13 = (unsigned __int64)&dword_18041BD60;
  dword_18041BD60 = 0;
  qword_18041BD68 = 0LL;
  qword_18041BD70 = 0LL;
  v5 = operator new(0x30uLL);
  *v5 = v5;
  v5[1] = v5;
  qword_18041BD68 = v5;
  qword_18041BD78 = 0LL;
  xmmword_18041BD80 = 0LL;
  qword_18041BD90 = 7LL;
  qword_18041BD98 = 8LL;
  dword_18041BD60 = 1065353216;
  v6 = operator new(0x80uLL);
  v7 = (void *)qword_18041BD78;
  v8 = (*((_QWORD *)&xmmword_18041BD80 + 1) - qword_18041BD78) >> 3;
  if ( v8 )
  {
    v13 = 8 * v8;
    Block = (void *)qword_18041BD78;
    if ( (unsigned __int64)(8 * v8) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v13);
      v7 = Block;
    }
    operator delete(v7);
  }
  qword_18041BD78 = (__int64)v6;
  v9 = v6 + 16;
  *(_QWORD *)&xmmword_18041BD80 = v6 + 16;
  *((_QWORD *)&xmmword_18041BD80 + 1) = v6 + 16;
  while ( 1 )
  {
    v12 = v6;
    if ( v6 == v9 )
      break;
    *v6 = v5;
    v6 = v12 + 1;
  }
  v11 = v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v11);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_narratorVoicesSingleton__);
}
