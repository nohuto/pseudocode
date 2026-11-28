/*
 * XREFs of ??$_Construct_n@AEBQEAU_GUID@@AEBQEAU1@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBQEAU_GUID@@1@Z @ 0x18018C32C
 * Callers:
 *     ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800B1CE8 (--0-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??1?$_Tidy_guard@V?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@@std@@QEAA@XZ @ 0x1800FC9C0 (--1-$_Tidy_guard@V-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_S.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3698 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 */

void __fastcall std::vector<_GUID>::_Construct_n<_GUID * const &,_GUID * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  char *v8; // rax
  char *v9; // rdi
  size_t v10; // rbx
  unsigned __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v11 = a2;
    v8 = (char *)std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(a1, &v11);
    *a1 = v8;
    a1[1] = v8;
    v9 = v8;
    a1[2] = &v8[16 * a2];
    v10 = *a4 - (_QWORD)*a3;
    memmove_0(v8, *a3, v10);
    v11 = 0LL;
    a1[1] = &v9[v10 & 0xFFFFFFFFFFFFFFF0uLL];
    std::_Tidy_guard<std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>>::~_Tidy_guard<std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>>((__int64 *)&v11);
  }
}
