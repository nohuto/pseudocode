/*
 * XREFs of ??0NFA@re2@@QEAA@PEAVProg@1@@Z @ 0x1801A81A0
 * Callers:
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801A92A0 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?resize@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z @ 0x1801A9AA0 (-resize@-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
re2::NFA *__fastcall re2::NFA::NFA(re2::NFA *this, struct re2::Prog *a2)
{
  int *v4; // r15
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  const struct std::nothrow_t *v7; // rdx
  int v8; // edi
  const struct std::nothrow_t *v9; // rbx
  char *v10; // rax
  char *v11; // rcx
  char *v12; // rax
  char *v13; // rcx
  char *v14; // r8
  char v16; // [rsp+20h] [rbp-38h] BYREF

  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = 0LL;
  v4 = (int *)((char *)this + 120);
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  v5 = (_QWORD *)((char *)this + 136);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  v6 = operator new(0x10uLL);
  v6[1] = 0LL;
  *v5 = v6;
  *v6 = v5;
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = *((unsigned int *)a2 + 2);
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  re2::SparseArray<re2::NFA::Thread *>::resize((char *)this + 40, *((unsigned int *)a2 + 4));
  re2::SparseArray<re2::NFA::Thread *>::resize((char *)this + 80, *(unsigned int *)(*(_QWORD *)this + 16LL));
  v8 = *(_DWORD *)(*(_QWORD *)this + 76LL)
     + 2 * *(_DWORD *)(*(_QWORD *)this + 64LL)
     + *(_DWORD *)(*(_QWORD *)this + 68LL)
     + 1;
  if ( (unsigned __int64)v8 > 0xFFFFFFFFFFFFFFFLL )
LABEL_23:
    std::_Throw_bad_array_new_length();
  v9 = (const struct std::nothrow_t *)(16LL * v8);
  if ( (unsigned __int64)v9 < 0x1000 )
  {
    if ( v9 )
      v12 = (char *)operator new((size_t)v9);
    else
      v12 = 0LL;
  }
  else
  {
    if ( (const struct std::nothrow_t *)((char *)v9 + 39) < v9 )
      goto LABEL_23;
    v10 = (char *)operator new((size_t)v9 + 39);
    v11 = v10;
    if ( !v10 )
      goto LABEL_22;
    v12 = (char *)((unsigned __int64)(v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v12 - 1) = v11;
  }
  if ( v4 == (int *)&v16 )
  {
    if ( !v12 )
      goto LABEL_21;
    if ( (unsigned __int64)v9 >= 0x1000 )
    {
      v9 = (const struct std::nothrow_t *)((char *)v9 + 39);
      v11 = (char *)*((_QWORD *)v12 - 1);
      if ( (unsigned __int64)(v12 - v11 - 8) > 0x1F )
      {
LABEL_22:
        _o__invalid_parameter_noinfo_noreturn(v11, v7);
        goto LABEL_23;
      }
      v12 = (char *)*((_QWORD *)v12 - 1);
    }
    operator delete(v12, v9);
    goto LABEL_21;
  }
  v13 = (char *)*((_QWORD *)v4 + 1);
  *((_QWORD *)v4 + 1) = v12;
  if ( v13 )
  {
    v7 = (const struct std::nothrow_t *)(16LL * *v4);
    if ( (unsigned __int64)v7 < 0x1000 )
    {
LABEL_14:
      operator delete(v13, v7);
      goto LABEL_15;
    }
    v7 = (const struct std::nothrow_t *)((char *)v7 + 39);
    v14 = (char *)*((_QWORD *)v13 - 1);
    v11 = (char *)(v13 - v14);
    if ( (unsigned __int64)(v11 - 8) <= 0x1F )
    {
      v13 = v14;
      goto LABEL_14;
    }
    goto LABEL_22;
  }
LABEL_15:
  *v4 = v8;
LABEL_21:
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 192) = 0;
  return this;
}
