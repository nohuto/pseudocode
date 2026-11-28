/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180084884
 * Callers:
 *     ??0?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@QEAA@XZ @ 0x18008480C (--0-$unordered_set@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@V-$allocator@U_GUID@@@3@.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180123A10 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800D2DA4 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<_GUID>>,std::_Iterator_base0>>>::_Assign_grow(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 *i; // rdi
  __int64 v10; // rsi
  unsigned __int64 *v11; // rax
  char *v12; // rcx
  __int64 v13; // rax
  const struct std::nothrow_t *v14; // rdx
  char *v15; // r8
  char *v16; // rcx

  v3 = *(_QWORD *)(a1 + 8);
  v6 = v3 - *(_QWORD *)a1;
  result = v6 >> 3;
  if ( v6 >> 3 < a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v10 = a2;
    if ( 8 * a2 >= 0x1000 )
    {
      v11 = (unsigned __int64 *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(8 * a2);
    }
    else
    {
      if ( !(v10 * 8) )
        goto LABEL_22;
      v11 = (unsigned __int64 *)operator new(8 * a2);
    }
    for ( i = v11; ; i = 0LL )
    {
      v12 = *(char **)a1;
      v13 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
      if ( !v13 )
        break;
      v14 = (const struct std::nothrow_t *)(8 * v13);
      if ( (unsigned __int64)(8 * v13) < 0x1000 )
        goto LABEL_16;
      v15 = (char *)*((_QWORD *)v12 - 1);
      v14 = (const struct std::nothrow_t *)((char *)v14 + 39);
      v16 = (char *)(v12 - v15);
      if ( (unsigned __int64)(v16 - 8) <= 0x1F )
      {
        v12 = v15;
LABEL_16:
        operator delete(v12, v14);
        break;
      }
      _o__invalid_parameter_noinfo_noreturn(v16, v14);
      __debugbreak();
LABEL_22:
      ;
    }
    result = (__int64)&i[v10];
    *(_QWORD *)a1 = i;
    *(_QWORD *)(a1 + 8) = &i[v10];
    *(_QWORD *)(a1 + 16) = &i[v10];
    while ( i != (unsigned __int64 *)result )
      *i++ = a3;
  }
  else
  {
    v8 = (unsigned __int64)(v6 + 7) >> 3;
    if ( *(_QWORD *)a1 > v3 )
      v8 = 0LL;
    if ( v8 )
    {
      result = a3;
      memset64(*(void **)a1, a3, v8);
    }
  }
  return result;
}
