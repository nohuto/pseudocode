/*
 * XREFs of ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x1801AE6A0
 * Callers:
 *     ?GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z @ 0x1801AF530 (-GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0Workq@DFA@re2@@QEAA@HH@Z @ 0x1801AE980 (--0Workq@DFA@re2@@QEAA@HH@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x1801B0A40 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1801B0A40.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall re2::DFA::DFA(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  char *v5; // rdi
  __int64 v6; // rbx
  _QWORD *v7; // rax
  int v8; // ebp
  _DWORD *v9; // r9
  int v10; // r14d
  __int64 v11; // r8
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  re2::DFA::Workq *v14; // rax
  __int64 v15; // rax
  re2::DFA::Workq *v16; // rax
  __int64 v17; // rax
  void *v18; // rax
  const struct std::nothrow_t *v19; // rdx
  char *v20; // rcx
  int *v21; // rbx
  char *v22; // rcx
  char *v23; // r8
  char v25; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = a3;
  *(_BYTE *)(a1 + 12) = 0;
  v5 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = a4;
  v6 = a1 + 80;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  v7 = operator new(0x18uLL);
  *v7 = v7;
  v7[1] = v7;
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)(v6 + 24) = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_QWORD *)(v6 + 40) = 0LL;
  *(_QWORD *)(v6 + 48) = 7LL;
  *(_QWORD *)(v6 + 56) = 8LL;
  *(_DWORD *)v6 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>>::_Assign_grow(
    v6 + 24,
    16LL,
    *(_QWORD *)(v6 + 8));
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  v8 = 0;
  if ( *(_DWORD *)(a1 + 8) == 1 )
    v8 = *(_DWORD *)(*(_QWORD *)a1 + 16LL);
  v9 = *(_DWORD **)a1;
  v10 = v8
      + *(_DWORD *)(*(_QWORD *)a1 + 64LL)
      + *(_DWORD *)(*(_QWORD *)a1 + 76LL)
      + 1
      + *(_DWORD *)(*(_QWORD *)a1 + 68LL);
  v11 = *(_QWORD *)(a1 + 64) - 208LL;
  *(_QWORD *)(a1 + 64) = v11;
  v12 = 4LL * v10;
  v13 = -16LL * (v8 + v9[4]) + v11 - v12;
  *(_QWORD *)(a1 + 64) = v13;
  if ( v13 < 0 || (*(_QWORD *)(a1 + 72) = v13, v13 < 80 * (v8 + v9[12] + 2LL * (v9[5] + 1) + 4)) )
  {
    *(_BYTE *)(a1 + 12) = 1;
    return a1;
  }
  v14 = (re2::DFA::Workq *)operator new(0x38uLL);
  if ( v14 )
    v15 = re2::DFA::Workq::Workq(v14, *(_DWORD *)(*(_QWORD *)a1 + 16LL), v8);
  else
    v15 = 0LL;
  *(_QWORD *)(a1 + 24) = v15;
  v16 = (re2::DFA::Workq *)operator new(0x38uLL);
  if ( v16 )
    v17 = re2::DFA::Workq::Workq(v16, *(_DWORD *)(*(_QWORD *)a1 + 16LL), v8);
  else
    v17 = 0LL;
  *(_QWORD *)(a1 + 32) = v17;
  if ( (unsigned __int64)v10 > 0x3FFFFFFFFFFFFFFFLL )
    goto LABEL_33;
  if ( v12 < 0x1000 )
  {
    if ( v12 )
      v5 = (char *)operator new(4LL * v10);
    goto LABEL_18;
  }
  if ( v12 + 39 < v12 )
LABEL_33:
    std::_Throw_bad_array_new_length();
  v18 = operator new(v12 + 39);
  if ( !v18 )
    goto LABEL_30;
  v5 = (char *)(((unsigned __int64)v18 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v5 - 1) = v18;
LABEL_18:
  v21 = (int *)(a1 + 40);
  if ( (char *)(a1 + 40) == &v25 )
  {
    if ( !v5 )
      return a1;
    v19 = (const struct std::nothrow_t *)(4LL * v10);
    if ( (unsigned __int64)v19 >= 0x1000 )
    {
      v19 = (const struct std::nothrow_t *)((char *)v19 + 39);
      v20 = (char *)*((_QWORD *)v5 - 1);
      if ( (unsigned __int64)(v5 - v20 - 8) > 0x1F )
        goto LABEL_30;
      v5 = (char *)*((_QWORD *)v5 - 1);
    }
    operator delete(v5, v19);
    return a1;
  }
  v22 = *(char **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v5;
  if ( v22 )
  {
    v19 = (const struct std::nothrow_t *)(4LL * *v21);
    if ( (unsigned __int64)v19 < 0x1000 )
    {
LABEL_23:
      operator delete(v22, v19);
      goto LABEL_24;
    }
    v19 = (const struct std::nothrow_t *)((char *)v19 + 39);
    v23 = (char *)*((_QWORD *)v22 - 1);
    v20 = (char *)(v22 - v23);
    if ( (unsigned __int64)(v20 - 8) <= 0x1F )
    {
      v22 = v23;
      goto LABEL_23;
    }
LABEL_30:
    _o__invalid_parameter_noinfo_noreturn(v20, v19);
    __debugbreak();
  }
LABEL_24:
  *v21 = v10;
  return a1;
}
