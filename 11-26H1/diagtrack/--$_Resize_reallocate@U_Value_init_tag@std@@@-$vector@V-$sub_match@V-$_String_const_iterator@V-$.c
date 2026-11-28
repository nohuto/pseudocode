/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801C385C
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180151B68 (--$_Resize@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18014DC80 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@std@@AEAAXQEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@2@_K1@Z @ 0x18015581C (-_Change_array@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??1_Reallocation_guard@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18026BE88 (--1_Reallocation_guard@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple.c)
 */

__int64 __fastcall std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // r14
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 size_of; // rax
  char *v9; // r15
  char *v10; // rdx
  unsigned __int64 v11; // rcx
  size_t v12; // r8
  _QWORD v14[7]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0xAAAAAAAAAAAAAAALL;
  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    std::vector<wil::FailureInfo>::_Xlength();
  v5 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 24LL;
  v6 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 24LL;
  v7 = v6 >> 1;
  if ( v6 <= 0xAAAAAAAAAAAAAAALL - (v6 >> 1) )
  {
    v2 = v7 + v6;
    if ( v7 + v6 < a2 )
      v2 = a2;
  }
  size_of = std::_Get_size_of_n<24>(v2);
  v14[0] = a1;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14[2] = v2;
  v10 = &v9[24 * v5];
  v14[3] = v10;
  v11 = a2 - v5;
  if ( a2 != v5 )
  {
    do
    {
      *(_OWORD *)v10 = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      v10 += 24;
      --v11;
    }
    while ( v11 );
  }
  v12 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v14[4] = v10;
  memmove_0(v9, *(const void **)a1, v12);
  v14[1] = 0LL;
  std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>::_Change_array(
    (__int64 *)a1,
    (__int64)v9,
    a2,
    v2);
  return std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>::_Reallocation_guard::~_Reallocation_guard(v14);
}
