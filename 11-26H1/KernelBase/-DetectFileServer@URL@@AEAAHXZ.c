/*
 * XREFs of ?DetectFileServer@URL@@AEAAHXZ @ 0x180016A40
 * Callers:
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800169E0 (-DetectServer@URL@@QEAAHXZ.c)
 * Callees:
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180016B00 (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectFileServer(URL *this)
{
  const unsigned __int16 *v1; // r10
  URL *v2; // r9
  const unsigned __int16 *i; // r8
  unsigned __int16 v4; // dx
  unsigned __int16 *j; // rcx
  const unsigned __int16 *Char; // rax
  unsigned __int16 *v8; // r8
  __int64 v9; // r8

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  v2 = this;
  for ( i = v1; ; ++i )
  {
    v4 = *i;
    if ( ((*i - 9) & 0xFFFA) != 0 || v4 == 14 )
      break;
  }
  if ( (unsigned __int16)(v4 - 97) > 0x19u && (unsigned __int16)(v4 - 65) > 0x19u )
    goto LABEL_10;
  v8 = (unsigned __int16 *)(i + 1);
  for ( j = v8; ((*j - 9) & 0xFFFA) == 0 && *j != 14; ++j )
    ;
  if ( *j == 58 )
    goto LABEL_14;
  while ( (unsigned int)IsInsignificantWhite(*v8) )
    v8 = (unsigned __int16 *)(v9 + 2);
  if ( (_WORD)this == 124 )
  {
LABEL_14:
    *((_DWORD *)v2 + 5) |= 0x10000000u;
  }
  else
  {
LABEL_10:
    Char = URL::NextChar(this, v1);
    if ( *Char != 92 && *Char != 47 )
      return 0LL;
  }
  return 1LL;
}
