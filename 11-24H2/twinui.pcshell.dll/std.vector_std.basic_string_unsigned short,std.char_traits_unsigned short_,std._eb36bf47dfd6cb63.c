/*
 * XREFs of ??$_Assign_counted_range@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@_K@Z
 * Callers:
 *     ?SetDisplayActive@AppUsageTracker@@AEAAX_N@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Uninitialized_copy_n@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@0@_KPEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 */

void __fastcall std::vector<std::wstring>::_Assign_counted_range<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>(
        __int64 a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rdi
  unsigned __int64 v4; // r14
  void **v7; // r8
  unsigned __int64 v8; // rbp
  void **i; // rbp

  v3 = *(char **)a1;
  v4 = a3;
  if ( a3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5 )
  {
    std::vector<std::wstring>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *(void ***)a1;
LABEL_11:
    i = std::_Uninitialized_copy_n<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>(
          a2,
          v4,
          v7,
          a1);
    goto LABEL_7;
  }
  v7 = *(void ***)(a1 + 8);
  v8 = ((char *)v7 - v3) >> 5;
  if ( v4 > v8 )
  {
    while ( v3 != (char *)v7 )
    {
      std::wstring::operator=(v3, a2 + 16, (__int64)v7);
      v7 = *(void ***)(a1 + 8);
      v3 += 32;
      a2 = *(char **)a2;
    }
    v4 -= v8;
    goto LABEL_11;
  }
  for ( i = (void **)&v3[32 * v4]; v4; --v4 )
  {
    std::wstring::operator=(v3, a2 + 16, (__int64)v7);
    a2 = *(char **)a2;
    v3 += 32;
  }
  std::_Destroy_range<std::allocator<std::wstring>>(i, *(void ***)(a1 + 8));
LABEL_7:
  *(_QWORD *)(a1 + 8) = i;
}
