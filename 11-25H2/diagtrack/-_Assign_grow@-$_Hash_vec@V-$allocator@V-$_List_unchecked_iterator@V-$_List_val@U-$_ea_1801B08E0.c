/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x1801B08E0
 * Callers:
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x1801AE540 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801B0A30 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@PEAUState@DFA@re2@@.c)
 *     ??0Compiler@re2@@QEAA@XZ @ 0x1801BDD20 (--0Compiler@re2@@QEAA@XZ.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801C17C0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@V12@@std@@YAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@0@0AEBV10@@Z @ 0x1801AE4B0 (--$fill@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KH@std@@@.c)
 */

unsigned __int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>>::_Assign_grow(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 *v5; // rcx
  unsigned __int64 v6; // rsi
  void *v7; // rax
  const struct std::nothrow_t *v8; // rdx
  char *v9; // rcx
  unsigned __int64 *v10; // rdi
  unsigned __int64 *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 *v13; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = a3;
  v5 = *(unsigned __int64 **)(a1 + 8);
  if ( ((__int64)v5 - *(_QWORD *)a1) >> 3 >= a2 )
    return std::fill<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>(
             *(unsigned __int64 **)a1,
             v5,
             &v15);
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_20;
  v6 = 8 * a2;
  if ( 8 * a2 < 0x1000 )
  {
    if ( v6 )
      v10 = (unsigned __int64 *)operator new(8 * a2);
    else
      v10 = 0LL;
    goto LABEL_10;
  }
  if ( v6 + 39 < v6 )
LABEL_20:
    std::_Throw_bad_array_new_length();
  v7 = operator new(v6 + 39);
  if ( !v7 )
    goto LABEL_18;
  v10 = (unsigned __int64 *)(((unsigned __int64)v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v10 - 1) = (unsigned __int64)v7;
LABEL_10:
  v11 = *(unsigned __int64 **)a1;
  v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  if ( !v12 )
    goto LABEL_15;
  v8 = (const struct std::nothrow_t *)(8 * v12);
  if ( (unsigned __int64)(8 * v12) >= 0x1000 )
  {
    v13 = (unsigned __int64 *)*(v11 - 1);
    v8 = (const struct std::nothrow_t *)((char *)v8 + 39);
    v9 = (char *)((char *)v11 - (char *)v13);
    if ( (unsigned __int64)(v9 - 8) <= 0x1F )
    {
      v11 = v13;
      goto LABEL_14;
    }
LABEL_18:
    _o__invalid_parameter_noinfo_noreturn(v9, v8);
    __debugbreak();
  }
LABEL_14:
  operator delete(v11, v8);
LABEL_15:
  result = (unsigned __int64)&v10[v6 / 8];
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 8) = &v10[v6 / 8];
  *(_QWORD *)(a1 + 16) = &v10[v6 / 8];
  if ( v10 != &v10[v6 / 8] )
  {
    do
      *v10++ = a3;
    while ( v10 != (unsigned __int64 *)result );
  }
  return result;
}
