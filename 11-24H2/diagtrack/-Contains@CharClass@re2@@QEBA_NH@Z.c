/*
 * XREFs of ?Contains@CharClass@re2@@QEBA_NH@Z @ 0x1801B4570
 * Callers:
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1801BBFB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1801C2590 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::CharClass::Contains(re2::CharClass *this, int a2)
{
  int v2; // eax
  __int64 v3; // r9
  __int64 v4; // rcx

  v2 = *((_DWORD *)this + 4);
  v3 = *((_QWORD *)this + 1);
  if ( v2 <= 0 )
    return 0;
  while ( 1 )
  {
    v4 = (unsigned int)v2 >> 1;
    if ( *(_DWORD *)(v3 + 8 * v4 + 4) >= a2 )
      break;
    v3 += 8LL * (unsigned int)(v4 + 1);
    v2 += -1 - ((unsigned int)v2 >> 1);
LABEL_6:
    if ( v2 <= 0 )
      return 0;
  }
  if ( a2 < *(_DWORD *)(v3 + 8 * v4) )
  {
    v2 = (unsigned int)v2 >> 1;
    goto LABEL_6;
  }
  return 1;
}
