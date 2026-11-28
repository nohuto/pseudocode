/*
 * XREFs of ??1?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ @ 0x1801A83F0
 * Callers:
 *     ??1NFA@re2@@QEAA@XZ @ 0x1801A8570 (--1NFA@re2@@QEAA@XZ.c)
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801A92A0 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     _re2::NFA::NFA_::_1_::dtor$0 @ 0x1803631E0 (_re2--NFA--NFA_--_1_--dtor$0.c)
 *     _re2::NFA::NFA_::_1_::dtor$1 @ 0x180363200 (_re2--NFA--NFA_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall re2::SparseArray<re2::NFA::Thread *>::~SparseArray<re2::NFA::Thread *>(__int64 a1)
{
  char *v2; // rcx
  const struct std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx
  char *v6; // rcx
  char *v7; // r8

  v2 = *(char **)(a1 + 32);
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)(16LL * *(int *)(a1 + 24));
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
        goto LABEL_12;
      v2 = v4;
    }
    operator delete(v2, v3);
  }
  v6 = *(char **)(a1 + 16);
  if ( v6 )
  {
    v3 = (const struct std::nothrow_t *)(4LL * *(int *)(a1 + 8));
    if ( (unsigned __int64)v3 < 0x1000 )
    {
LABEL_10:
      operator delete(v6, v3);
      return;
    }
    v7 = (char *)*((_QWORD *)v6 - 1);
    v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
    v5 = (char *)(v6 - v7);
    if ( (unsigned __int64)(v5 - 8) <= 0x1F )
    {
      v6 = v7;
      goto LABEL_10;
    }
LABEL_12:
    _o__invalid_parameter_noinfo_noreturn(v5, v3);
    JUMPOUT(0x1801A8478LL);
  }
}
