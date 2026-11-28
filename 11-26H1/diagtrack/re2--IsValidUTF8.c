/*
 * XREFs of re2::IsValidUTF8 @ 0x18021D920
 * Callers:
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x18021FDB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x180220290 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1802068D0 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1802069A0 (-fullrune@re2@@YAHPEBDH@Z.c)
 */

char __fastcall re2::IsValidUTF8(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  re2 *v4; // rdi
  __int64 v5; // rdx
  const char *v6; // r8
  int v7; // eax
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( !v2 )
    return 1;
  v4 = *(re2 **)a1;
  while ( 1 )
  {
    v5 = 4LL;
    if ( v2 < 4 )
      v5 = (unsigned int)v2;
    if ( !re2::fullrune(v4, (const char *)v5) )
      break;
    v7 = re2::chartorune((re2 *)&v9, (int *)v4, v6);
    if ( v9 > 1114111 || v7 == 1 && v9 == 65533 )
      break;
    v4 = (re2 *)((char *)v4 + v7);
    v2 -= v7;
    if ( v7 < 0 )
      return 0;
    if ( !v2 )
      return 1;
  }
  if ( a2 )
  {
    *(_DWORD *)a2 = 13;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  return 0;
}
