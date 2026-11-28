/*
 * XREFs of ??1?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@QEAA@XZ @ 0x1801C37B0
 * Callers:
 *     ??1CoalesceWalker@re2@@UEAA@XZ @ 0x1801C38A0 (--1CoalesceWalker@re2@@UEAA@XZ.c)
 *     ??_GCoalesceWalker@re2@@UEAAPEAXI@Z @ 0x1801C38D0 (--_GCoalesceWalker@re2@@UEAAPEAXI@Z.c)
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801C4B70 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::deque<re2::WalkState<re2::Regexp *>>::~deque<re2::WalkState<re2::Regexp *>>(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v3; // r14
  __int64 v4; // rbx
  void *v5; // rcx
  char *v6; // rcx
  const struct std::nothrow_t *v7; // rdx
  char *v8; // r8
  char *v9; // rcx
  void *v10; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    do
      *(_QWORD *)(a1 + 32) = --v1;
    while ( v1 );
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v3 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 )
    {
      do
      {
        --v4;
        v5 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v4);
        if ( v5 )
          operator delete(v5, (const struct std::nothrow_t *)0x30);
      }
      while ( v4 );
      v3 = (_QWORD *)(a1 + 8);
    }
    v6 = *(char **)(a1 + 8);
    v7 = (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a1 + 16));
    if ( (unsigned __int64)v7 >= 0x1000 )
    {
      v8 = (char *)*((_QWORD *)v6 - 1);
      v7 = (const struct std::nothrow_t *)((char *)v7 + 39);
      v9 = (char *)(v6 - v8);
      if ( (unsigned __int64)(v9 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v7);
        JUMPOUT(0x1801C388BLL);
      }
      v6 = v8;
    }
    operator delete(v6, v7);
  }
  v10 = *(void **)a1;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *v3 = 0LL;
  operator delete(v10, (const struct std::nothrow_t *)0x10);
}
