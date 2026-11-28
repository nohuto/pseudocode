/*
 * XREFs of ??0?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F93DC
 * Callers:
 *     _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x1800067E0 (_dynamic_initializer_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18001F06C (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180022BC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180023A48 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 */

// Hidden C++ exception states: #wind=8
__int64 *SystemSettings::DataModel::CSingletonHelper<IMENotification>::CSingletonHelper<IMENotification>()
{
  size_t size_of; // rax
  _QWORD *v1; // rax

  g_JapaneseIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_1803A7428 = 0;
  qword_1803A7430 = 0LL;
  dword_1803A7448 = 0;
  qword_1803A7450 = 0LL;
  qword_1803A7458 = 0LL;
  size_of = std::_Get_size_of_n<24>(1uLL);
  v1 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v1 = v1;
  v1[1] = v1;
  qword_1803A7450 = (__int64)v1;
  xmmword_1803A7460 = 0LL;
  qword_1803A7470 = 0LL;
  qword_1803A7478 = 7LL;
  qword_1803A7480 = 8LL;
  dword_1803A7448 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&xmmword_1803A7460,
    0x10uLL,
    (unsigned __int64)v1);
  word_1803A7488 = 0;
  byte_1803A748A = 0;
  InitializeCriticalSectionEx(&stru_1803A7490, 0, 0);
  dword_1803A74B8 = 0;
  InitializeCriticalSectionEx(&stru_1803A74C0, 0, 0);
  qword_1803A74E8 = 0LL;
  byte_1803A74F0 = 0;
  qword_1803A74F8 = 0LL;
  dword_1803A7500 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    1u,
    0);
  return &g_JapaneseIMELogicSingleton;
}
