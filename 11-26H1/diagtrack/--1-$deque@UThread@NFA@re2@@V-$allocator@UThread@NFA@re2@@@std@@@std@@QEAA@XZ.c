/*
 * XREFs of ??1?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ @ 0x18020C680
 * Callers:
 *     ??1NFA@re2@@QEAA@XZ @ 0x18020C7E0 (--1NFA@re2@@QEAA@XZ.c)
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x18020D680 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     _re2::NFA::NFA_::_1_::dtor$3 @ 0x18037BB20 (_re2--NFA--NFA_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::deque<re2::NFA::Thread>::~deque<re2::NFA::Thread>(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  void *v4; // rcx
  _QWORD *v5; // rcx
  const struct std::nothrow_t *v6; // rdx
  void *v7; // rcx

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    do
      *(_QWORD *)(a1 + 32) = --v2;
    while ( v2 );
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    v3 = *(_QWORD *)(a1 + 16);
    while ( v3 > 0 )
    {
      --v3;
      v4 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v3);
      if ( v4 )
        operator delete(v4, (const struct std::nothrow_t *)0x10);
    }
    v5 = *(_QWORD **)(a1 + 8);
    v6 = (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a1 + 16));
    if ( (unsigned __int64)v6 >= 0x1000 )
    {
      v6 = (const struct std::nothrow_t *)((char *)v6 + 39);
      if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v5 = (_QWORD *)*(v5 - 1);
    }
    operator delete(v5, v6);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v7 = *(void **)a1;
  *(_QWORD *)a1 = 0LL;
  operator delete(v7, (const struct std::nothrow_t *)0x10);
}
