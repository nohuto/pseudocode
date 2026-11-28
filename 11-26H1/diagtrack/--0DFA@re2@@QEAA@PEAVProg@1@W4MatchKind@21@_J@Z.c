/*
 * XREFs of ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x180212630
 * Callers:
 *     ?GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z @ 0x1802134E0 (-GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180203AB0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??0Workq@DFA@re2@@QEAA@HH@Z @ 0x180212940 (--0Workq@DFA@re2@@QEAA@HH@Z.c)
 *     ?deallocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180214D00 (-deallocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEA.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall re2::DFA::DFA(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rdi
  _QWORD *v6; // rax
  unsigned __int64 **v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int64 *v9; // rdi
  unsigned __int64 *v10; // rdi
  unsigned __int64 *v11; // rax
  unsigned __int64 v12; // rcx
  int v13; // edi
  _DWORD *v14; // r8
  int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rdx
  re2::DFA::Workq *v18; // rax
  __int64 v19; // rax
  re2::DFA::Workq *v20; // rax
  __int64 v21; // rax
  void *v22; // rax
  int *v23; // rdi
  _QWORD *v24; // rcx
  const struct std::nothrow_t *v25; // rdx
  int v27; // [rsp+38h] [rbp-30h] BYREF
  void *v28; // [rsp+40h] [rbp-28h]
  __int64 v29; // [rsp+48h] [rbp-20h]

  v29 = a1;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = a3;
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = a4;
  v5 = a1 + 80;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  v6 = operator new(0x18uLL);
  *v6 = v6;
  v6[1] = v6;
  *(_QWORD *)(v5 + 8) = v6;
  v7 = (unsigned __int64 **)(v5 + 24);
  *(_QWORD *)(v5 + 24) = 0LL;
  *(_QWORD *)(v5 + 32) = 0LL;
  *(_QWORD *)(v5 + 40) = 0LL;
  *(_QWORD *)(v5 + 48) = 7LL;
  *(_QWORD *)(v5 + 56) = 8LL;
  *(_DWORD *)v5 = 1065353216;
  v8 = *(_QWORD *)(v5 + 8);
  v9 = *(unsigned __int64 **)(v5 + 24);
  if ( (unsigned __int64)(v7[1] - v9) >= 0x10 )
  {
    v12 = (unsigned __int64)((char *)v7[1] - (char *)v9 + 7) >> 3;
    if ( v9 > v7[1] )
      v12 = 0LL;
    if ( v12 )
      memset64(v9, v8, v12);
  }
  else
  {
    v10 = (unsigned __int64 *)operator new(0x80uLL);
    if ( v7[2] - *v7 )
      std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<re2::DFA::State *>>,std::_Iterator_base0>>::deallocate(v7);
    *v7 = v10;
    v11 = v10 + 16;
    v7[1] = v10 + 16;
    v7[2] = v10 + 16;
    do
      *v10++ = v8;
    while ( v10 != v11 );
  }
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  v13 = 0;
  if ( *(_DWORD *)(a1 + 8) == 1 )
    v13 = *(_DWORD *)(*(_QWORD *)a1 + 16LL);
  v14 = *(_DWORD **)a1;
  v15 = v13
      + *(_DWORD *)(*(_QWORD *)a1 + 64LL)
      + *(_DWORD *)(*(_QWORD *)a1 + 68LL)
      + *(_DWORD *)(*(_QWORD *)a1 + 76LL)
      + 1;
  v16 = *(_QWORD *)(a1 + 64) - 208LL;
  *(_QWORD *)(a1 + 64) = v16;
  v17 = v16 - 16LL * (v13 + v14[4]) - 4LL * v15;
  *(_QWORD *)(a1 + 64) = v17;
  if ( v17 < 0 || (*(_QWORD *)(a1 + 72) = v17, v17 < 80 * (v13 + v14[12] + 2 * (v14[5] + 1 + 2LL))) )
  {
    *(_BYTE *)(a1 + 12) = 1;
  }
  else
  {
    v18 = (re2::DFA::Workq *)operator new(0x38uLL);
    if ( v18 )
      v19 = re2::DFA::Workq::Workq(v18, *(_DWORD *)(*(_QWORD *)a1 + 16LL), v13);
    else
      v19 = 0LL;
    *(_QWORD *)(a1 + 24) = v19;
    v20 = (re2::DFA::Workq *)operator new(0x38uLL);
    if ( v20 )
      v21 = re2::DFA::Workq::Workq(v20, *(_DWORD *)(*(_QWORD *)a1 + 16LL), v13);
    else
      v21 = 0LL;
    *(_QWORD *)(a1 + 32) = v21;
    if ( (unsigned __int64)v15 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v22 = std::_Allocate<16,std::_Default_allocate_traits>(4LL * v15);
    v27 = v15;
    v28 = v22;
    v23 = (int *)(a1 + 40);
    if ( (int *)(a1 + 40) != &v27 )
    {
      v28 = 0LL;
      v24 = *(_QWORD **)(a1 + 48);
      *(_QWORD *)(a1 + 48) = v22;
      if ( v24 )
      {
        v25 = (const struct std::nothrow_t *)(4LL * *v23);
        if ( (unsigned __int64)v25 >= 0x1000 )
        {
          v25 = (const struct std::nothrow_t *)((char *)v25 + 39);
          if ( (unsigned __int64)v24 - *(v24 - 1) - 8 > 0x1F )
            _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
          v24 = (_QWORD *)*(v24 - 1);
        }
        operator delete(v24, v25);
      }
      *v23 = v15;
    }
    std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v27);
  }
  return a1;
}
