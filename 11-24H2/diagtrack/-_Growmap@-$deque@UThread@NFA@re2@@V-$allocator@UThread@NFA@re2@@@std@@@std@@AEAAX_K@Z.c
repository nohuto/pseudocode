/*
 * XREFs of ?_Growmap@?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@AEAAX_K@Z @ 0x1801A9A00
 * Callers:
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1801A87C0 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x1801A8DA0 (-AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ?_Xlen@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@CAXXZ @ 0x1801A9BE0 (-_Xlen@-$deque@U-$WalkState@UFrag@re2@@@re2@@V-$allocator@U-$WalkState@UFrag@re2@@@re2@@@std@@@s.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

void __fastcall std::deque<re2::NFA::Thread>::_Growmap(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r12
  size_t v6; // rcx
  void *v7; // rax
  const struct std::nothrow_t *v8; // rdx
  char *v9; // rcx
  _QWORD *v10; // r14
  __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  __int64 v13; // r15
  size_t v14; // rdi
  const void *v15; // rdx
  char *v16; // rdi
  size_t v17; // r8
  char *v18; // rcx
  char *v19; // rcx
  char *v20; // r8

  v3 = 1LL;
  v4 = a1[2];
  if ( v4 )
    v3 = v4;
  while ( v3 - v4 < a2 || v3 < 8 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v3 < v3 )
      std::deque<re2::WalkState<re2::Frag>>::_Xlen(v4, a2, 0xFFFFFFFFFFFFFFFLL);
    v3 *= 2LL;
  }
  v5 = a1[3];
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_25;
  v6 = 8 * v3;
  if ( 8 * v3 < 0x1000 )
  {
    if ( v6 )
      v10 = operator new(v6);
    else
      v10 = 0LL;
    goto LABEL_15;
  }
  if ( v6 + 39 < v6 )
LABEL_25:
    std::_Throw_bad_array_new_length();
  v7 = operator new(v6 + 39);
  if ( !v7 )
    goto LABEL_24;
  v10 = (_QWORD *)(((unsigned __int64)v7 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v10 - 1) = v7;
LABEL_15:
  v11 = a1[2];
  v12 = v3 - v11;
  v13 = 8 * v5;
  v14 = 8 * v11 - 8 * v5;
  memmove_0(&v10[v5], (const void *)(a1[1] + 8 * v5), v14);
  v15 = (const void *)a1[1];
  v16 = (char *)&v10[v5] + v14;
  if ( v5 > v12 )
  {
    memmove_0(v16, v15, 8 * v12);
    memmove_0(v10, (const void *)(8 * v12 + a1[1]), v13 - 8 * v12);
    v18 = (char *)v10 + v13 - 8 * v12;
    v17 = 8 * v12;
  }
  else
  {
    memmove_0(v16, v15, 8 * v5);
    memset_0(&v16[v13], 0, 8 * (v12 - v5));
    v17 = 8 * v5;
    v18 = (char *)v10;
  }
  memset_0(v18, 0, v17);
  v19 = (char *)a1[1];
  if ( v19 )
  {
    v8 = (const struct std::nothrow_t *)(8LL * a1[2]);
    if ( (unsigned __int64)v8 < 0x1000 )
    {
LABEL_22:
      operator delete(v19, v8);
      goto LABEL_23;
    }
    v20 = (char *)*((_QWORD *)v19 - 1);
    v8 = (const struct std::nothrow_t *)((char *)v8 + 39);
    v9 = (char *)(v19 - v20);
    if ( (unsigned __int64)(v9 - 8) <= 0x1F )
    {
      v19 = v20;
      goto LABEL_22;
    }
LABEL_24:
    _o__invalid_parameter_noinfo_noreturn(v9, v8);
    __debugbreak();
  }
LABEL_23:
  a1[2] += v12;
  a1[1] = v10;
}
