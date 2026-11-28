/*
 * XREFs of ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18020BDB0
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x18020D120 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E040 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E800 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020EFB0 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020F770 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802164D0 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     memchr_0 @ 0x1801FF93C (memchr_0.c)
 */

char *__fastcall re2::Prog::PrefixAccel_FrontAndBack(re2::Prog *this, const void *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  int v7; // r14d
  size_t v8; // rdi
  char *v9; // rcx
  int v10; // esi

  v3 = *((_QWORD *)this + 4);
  if ( a3 < v3 )
    return 0LL;
  v7 = *((_DWORD *)this + 10);
  v8 = 1 - v3 + a3;
  v9 = (char *)memchr_0(a2, v7, v8);
  if ( v9 )
  {
    v10 = *((_DWORD *)this + 11);
    do
    {
      if ( v9[v3 - 1] == v10 )
        break;
      v9 = (char *)memchr_0(v9 + 1, v7, v8 + (_BYTE *)a2 - (v9 + 1));
    }
    while ( v9 );
  }
  return v9;
}
