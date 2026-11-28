/*
 * XREFs of ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18010BE14
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x1800071D0 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18001F06C (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180023A48 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??0?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18010BC84 (--0-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x180197034 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180197568 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
void *__fastcall SystemSettings::Personalization::ThemeHelper::ThemeHelper(
        SystemSettings::Personalization::ThemeHelper *this)
{
  size_t size_of; // rax
  _QWORD *v2; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>();
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_1803A7D08 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_1803A7D10 = 0LL;
  qword_1803A7D18 = 0LL;
  qword_1803A7D20 = 0LL;
  qword_1803A7D28 = 0LL;
  qword_1803A7D30 = 0LL;
  InitializeSRWLock(&stru_1803A7D38);
  qword_1803A7D40 = 0LL;
  qword_1803A7F50 = 0LL;
  qword_1803A7F5C = 0LL;
  word_1803A7F64 = 0;
  qword_1803A7F68 = 0LL;
  qword_1803A7F70 = 0LL;
  qword_1803A7F78 = 0LL;
  qword_1803A7F80 = 0LL;
  qword_1803A7F88 = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&qword_1803A7F68);
  ThemeMRU::LoadFromRegistry((ThemeMRU *)&qword_1803A7F68);
  qword_1803A7F90 = 0LL;
  dword_1803A7F98 = 0;
  qword_1803A7FA0 = 0LL;
  qword_1803A7FA8 = 0LL;
  size_of = std::_Get_size_of_n<24>(1uLL);
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v2 = v2;
  v2[1] = v2;
  qword_1803A7FA0 = (__int64)v2;
  xmmword_1803A7FB0 = 0LL;
  qword_1803A7FC0 = 0LL;
  qword_1803A7FC8 = 7LL;
  qword_1803A7FD0 = 8LL;
  dword_1803A7F98 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&xmmword_1803A7FB0,
    0x10uLL,
    (unsigned __int64)v2);
  qword_1803A7FD8 = 0LL;
  xmmword_1803A7FE0 = 0LL;
  qword_1803A7FF0 = 0LL;
  word_1803A7FF8 = 0;
  xmmword_1803A8000 = 0LL;
  qword_1803A8010 = 0LL;
  xmmword_1803A8018 = 0LL;
  dword_1803A8028 = 0;
  xmmword_1803A8030 = 0LL;
  byte_1803A8040 = 0;
  return &SystemSettings::Personalization::g_themeHelperSingleton;
}
