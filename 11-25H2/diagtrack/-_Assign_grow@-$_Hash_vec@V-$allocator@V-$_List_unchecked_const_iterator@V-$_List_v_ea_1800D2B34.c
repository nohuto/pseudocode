/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800D2B34
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800D299C (-_Forced_rehash@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 * Callees:
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@std@@YAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0AEBV10@@Z @ 0x180084B68 (--$fill@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessI.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800D2DA4 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

unsigned __int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ScenarioDbLookupPair>>,std::_Iterator_base0>>>::_Assign_grow(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 *v6; // rax
  unsigned __int64 *v7; // rdi
  unsigned __int64 *v8; // rcx
  __int64 v9; // rax
  unsigned __int64 result; // rax
  const struct std::nothrow_t *v11; // rdx
  unsigned __int64 *v12; // r8
  char *v13; // rcx
  unsigned __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  v14 = a3;
  if ( (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3 >= a2 )
    return std::fill<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(
             *(unsigned __int64 **)a1,
             *(unsigned __int64 **)(a1 + 8),
             &v14);
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_19;
  v5 = a2;
  if ( 8 * a2 >= 0x1000 )
  {
    v6 = (unsigned __int64 *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(8 * a2);
    goto LABEL_6;
  }
  if ( v5 * 8 )
  {
    v6 = (unsigned __int64 *)operator new(8 * a2);
LABEL_6:
    v7 = v6;
    goto LABEL_7;
  }
  v7 = 0LL;
LABEL_7:
  v8 = *(unsigned __int64 **)a1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  if ( !v9 )
    goto LABEL_8;
  v11 = (const struct std::nothrow_t *)(8 * v9);
  if ( (unsigned __int64)(8 * v9) >= 0x1000 )
  {
    v12 = (unsigned __int64 *)*(v8 - 1);
    v11 = (const struct std::nothrow_t *)((char *)v11 + 39);
    v13 = (char *)((char *)v8 - (char *)v12);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v8 = v12;
      goto LABEL_13;
    }
    _o__invalid_parameter_noinfo_noreturn(v13, v11);
    __debugbreak();
LABEL_19:
    std::_Throw_bad_array_new_length();
  }
LABEL_13:
  operator delete(v8, v11);
LABEL_8:
  result = (unsigned __int64)&v7[v5];
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = &v7[v5];
  *(_QWORD *)(a1 + 16) = &v7[v5];
  while ( v7 != (unsigned __int64 *)result )
    *v7++ = a3;
  return result;
}
