/*
 * XREFs of ??1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C3790
 * Callers:
 *     ??_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C3750 (--_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x1800C387C (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::~RegistryKeyFilterDef(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this)
{
  void **v1; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rcx

  v1 = (void **)((char *)this + 144);
  std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree<std::allocator<std::_Tree_node<std::wstring,void *>>>(
    (char *)this + 144,
    (char *)this + 144,
    *(_QWORD *)(*((_QWORD *)this + 18) + 8LL));
  operator delete(*v1, (const struct std::nothrow_t *)0x40);
  v3 = (_QWORD *)((char *)this + 96);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 96) )
    std::wstring::_Deallocate_for_capacity(v4, *v3, *((_QWORD *)this + 15));
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *(_WORD *)v3 = 0;
  v5 = (_QWORD *)((char *)this + 64);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 64) )
    std::wstring::_Deallocate_for_capacity(v6, *v5, *((_QWORD *)this + 11));
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  v7 = (_QWORD *)((char *)this + 24);
  *(_WORD *)v5 = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 24) )
    std::wstring::_Deallocate_for_capacity(v8, *v7, *((_QWORD *)this + 6));
  *((_QWORD *)this + 5) = 0LL;
  *(_WORD *)v7 = 0;
  *((_QWORD *)this + 6) = 7LL;
}
