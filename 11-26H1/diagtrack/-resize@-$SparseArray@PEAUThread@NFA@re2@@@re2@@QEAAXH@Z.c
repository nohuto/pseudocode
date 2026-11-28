/*
 * XREFs of ?resize@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z @ 0x18020DE00
 * Callers:
 *     ??0NFA@re2@@QEAA@PEAVProg@1@@Z @ 0x18020C490 (--0NFA@re2@@QEAA@PEAVProg@1@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::SparseArray<re2::NFA::Thread *>::resize(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // r14d
  char *v7; // r15
  char *v8; // rsi
  char *v9; // r12
  char *v10; // rbp
  int *v11; // r14
  _QWORD *v12; // rcx
  const struct std::nothrow_t *v13; // rdx
  int *v14; // r14
  _QWORD *v15; // rcx
  const struct std::nothrow_t *v16; // rdx
  const struct std::nothrow_t *v17; // rdx
  char *v18; // rax
  const struct std::nothrow_t *v19; // rdx
  char *v20; // rax
  int v21; // [rsp+30h] [rbp-38h] BYREF
  char *v22; // [rsp+38h] [rbp-30h]
  char v23; // [rsp+40h] [rbp-28h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
    v5 = *(_DWORD *)(a1 + 24);
  else
    v5 = 0;
  if ( a2 > v5 )
  {
    if ( v4 )
      v6 = *(_DWORD *)(a1 + 24);
    else
      v6 = 0;
    if ( (unsigned __int64)a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v7 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(4LL * a2);
    v21 = v2;
    v8 = v7;
    v22 = v7;
    if ( v2 > 0xFFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(16 * v2);
    v10 = v9;
    if ( v6 > 0 )
    {
      memmove_0(v7, *(const void **)(a1 + 16), 4LL * v6);
      memmove_0(v9, *(const void **)(a1 + 32), 16LL * v6);
    }
    v11 = (int *)(a1 + 8);
    if ( (int *)(a1 + 8) != &v21 )
    {
      v8 = 0LL;
      v12 = *(_QWORD **)(a1 + 16);
      *(_QWORD *)(a1 + 16) = v7;
      if ( v12 )
      {
        v13 = (const struct std::nothrow_t *)(4LL * *v11);
        if ( (unsigned __int64)v13 >= 0x1000 )
        {
          v13 = (const struct std::nothrow_t *)((char *)v13 + 39);
          if ( (unsigned __int64)v12 - *(v12 - 1) - 8 > 0x1F )
            goto LABEL_29;
          v12 = (_QWORD *)*(v12 - 1);
        }
        operator delete(v12, v13);
      }
      *v11 = v2;
    }
    v14 = (int *)(a1 + 24);
    if ( (char *)(a1 + 24) != &v23 )
    {
      v10 = 0LL;
      v15 = *(_QWORD **)(a1 + 32);
      *(_QWORD *)(a1 + 32) = v9;
      if ( v15 )
      {
        v16 = (const struct std::nothrow_t *)(16LL * *v14);
        if ( (unsigned __int64)v16 >= 0x1000 )
        {
          v16 = (const struct std::nothrow_t *)((char *)v16 + 39);
          if ( (unsigned __int64)v15 - *(v15 - 1) - 8 > 0x1F )
            goto LABEL_29;
          v15 = (_QWORD *)*(v15 - 1);
        }
        operator delete(v15, v16);
      }
      *v14 = v2;
    }
    if ( v10 )
    {
      v17 = (const struct std::nothrow_t *)(16 * v2);
      v18 = v10;
      if ( 16 * v2 >= 0x1000 )
      {
        v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
        v10 = (char *)*((_QWORD *)v10 - 1);
        if ( (unsigned __int64)(v18 - v10 - 8) > 0x1F )
LABEL_29:
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      operator delete(v10, v17);
    }
    if ( v8 )
    {
      v19 = (const struct std::nothrow_t *)(4 * v2);
      v20 = v8;
      if ( 4 * v2 >= 0x1000 )
      {
        v19 = (const struct std::nothrow_t *)((char *)v19 + 39);
        v8 = (char *)*((_QWORD *)v8 - 1);
        if ( (unsigned __int64)(v20 - v8 - 8) > 0x1F )
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      operator delete(v8, v19);
    }
  }
  if ( *(_DWORD *)a1 > (int)v2 )
    *(_DWORD *)a1 = v2;
}
