/*
 * XREFs of ?resize@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z @ 0x1801A9C00
 * Callers:
 *     ??0NFA@re2@@QEAA@PEAVProg@1@@Z @ 0x1801A8300 (--0NFA@re2@@QEAA@PEAVProg@1@@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::SparseArray<re2::NFA::Thread *>::resize(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rcx
  int v5; // eax
  int v6; // r12d
  char *v7; // rcx
  void *v8; // rax
  const struct std::nothrow_t *v9; // rdx
  char *v10; // rbp
  char *v11; // r14
  char *v12; // rbx
  void *v13; // rax
  const struct std::nothrow_t *v14; // rdx
  char *v15; // r15
  int *v16; // r12
  unsigned __int64 v17; // r8
  int *v18; // rbp
  unsigned __int64 v19; // r8
  char *v20; // rax
  char *v21; // rax
  int v22; // [rsp+20h] [rbp-38h] BYREF
  char *v23; // [rsp+28h] [rbp-30h]
  char v24; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
    v5 = *(_DWORD *)(a1 + 24);
  else
    v5 = 0;
  if ( a2 <= v5 )
    goto LABEL_49;
  if ( v4 )
    v6 = *(_DWORD *)(a1 + 24);
  else
    v6 = 0;
  if ( (unsigned __int64)a2 > 0x3FFFFFFFFFFFFFFFLL )
    goto LABEL_53;
  v7 = (char *)(4LL * a2);
  if ( (unsigned __int64)v7 >= 0x1000 )
  {
    if ( v7 + 39 >= v7 )
    {
      v8 = operator new((size_t)(v7 + 39));
      if ( !v8 )
        goto LABEL_47;
      v10 = (char *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v10 - 1) = v8;
      goto LABEL_16;
    }
LABEL_53:
    std::_Throw_bad_array_new_length();
  }
  if ( v7 )
    v10 = (char *)operator new((size_t)v7);
  else
    v10 = 0LL;
LABEL_16:
  v22 = v2;
  v11 = v10;
  v23 = v10;
  if ( v2 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_52;
  v12 = (char *)(16 * v2);
  if ( 16 * v2 < 0x1000 )
  {
    if ( v12 )
      v12 = (char *)operator new((size_t)v12);
    goto LABEL_23;
  }
  if ( v12 + 39 < v12 )
LABEL_52:
    std::_Throw_bad_array_new_length();
  v13 = operator new((size_t)(v12 + 39));
  if ( !v13 )
    goto LABEL_42;
  v12 = (char *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v12 - 1) = v13;
LABEL_23:
  v15 = v12;
  if ( v6 > 0 )
  {
    memmove_0(v10, *(const void **)(a1 + 16), 4LL * v6);
    memmove_0(v12, *(const void **)(a1 + 32), 16LL * v6);
  }
  v16 = (int *)(a1 + 8);
  if ( (int *)(a1 + 8) != &v22 )
  {
    v11 = 0LL;
    v7 = *(char **)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v10;
    if ( v7 )
    {
      v14 = (const struct std::nothrow_t *)(4LL * *v16);
      if ( (unsigned __int64)v14 >= 0x1000 )
      {
        v14 = (const struct std::nothrow_t *)((char *)v14 + 39);
        v17 = *((_QWORD *)v7 - 1);
        v7 -= v17;
        if ( (unsigned __int64)(v7 - 8) > 0x1F )
          goto LABEL_42;
        v7 = (char *)v17;
      }
      operator delete(v7, v14);
    }
    *v16 = v2;
  }
  v18 = (int *)(a1 + 24);
  if ( (char *)(a1 + 24) != &v24 )
  {
    v15 = 0LL;
    v7 = *(char **)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v12;
    if ( v7 )
    {
      v14 = (const struct std::nothrow_t *)(16LL * *v18);
      if ( (unsigned __int64)v14 >= 0x1000 )
      {
        v14 = (const struct std::nothrow_t *)((char *)v14 + 39);
        v19 = *((_QWORD *)v7 - 1);
        v7 -= v19;
        if ( (unsigned __int64)(v7 - 8) > 0x1F )
          goto LABEL_42;
        v7 = (char *)v19;
      }
      operator delete(v7, v14);
    }
    *v18 = v2;
  }
  if ( v15 )
  {
    v14 = (const struct std::nothrow_t *)(16 * v2);
    v20 = v15;
    if ( 16 * v2 >= 0x1000 )
    {
      v14 = (const struct std::nothrow_t *)((char *)v14 + 39);
      v15 = (char *)*((_QWORD *)v15 - 1);
      if ( (unsigned __int64)(v20 - v15 - 8) > 0x1F )
      {
LABEL_42:
        _o__invalid_parameter_noinfo_noreturn(v7, v14);
        __debugbreak();
      }
    }
    operator delete(v15, v14);
  }
  if ( v11 )
  {
    v9 = (const struct std::nothrow_t *)(4 * v2);
    v21 = v11;
    if ( 4 * v2 >= 0x1000 )
    {
      v9 = (const struct std::nothrow_t *)((char *)v9 + 39);
      v11 = (char *)*((_QWORD *)v11 - 1);
      if ( (unsigned __int64)(v21 - v11 - 8) > 0x1F )
      {
LABEL_47:
        _o__invalid_parameter_noinfo_noreturn(v7, v9);
        __debugbreak();
      }
    }
    operator delete(v11, v9);
  }
LABEL_49:
  if ( *(_DWORD *)a1 > (int)v2 )
    *(_DWORD *)a1 = v2;
}
