/*
 * XREFs of ?CycleFoldRune@re2@@YAHH@Z @ 0x18021CA80
 * Callers:
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x180220680 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::CycleFoldRune(re2 *this)
{
  unsigned int v1; // r8d
  const char *v2; // r10
  unsigned int v3; // r9d
  const char *v4; // rdx
  int v5; // r8d
  int v6; // eax
  bool v8; // zf

  v1 = re2::num_unicode_casefold;
  v2 = "A";
  while ( (int)v1 > 0 )
  {
    v3 = v1 >> 1;
    v4 = &v2[12 * (v1 >> 1)];
    if ( *(_DWORD *)v4 > (int)this )
    {
      v1 >>= 1;
    }
    else
    {
      if ( (int)this <= *((_DWORD *)v4 + 1) )
        goto LABEL_9;
      v2 += 12 * v3 + 12;
      v1 += -1 - v3;
    }
  }
  if ( v2 >= &re2::unicode_casefold[12 * re2::num_unicode_casefold] )
    return (unsigned int)this;
  v4 = v2;
LABEL_9:
  if ( !v4 )
    return (unsigned int)this;
  v5 = *(_DWORD *)v4;
  if ( (int)this < *(_DWORD *)v4 )
    return (unsigned int)this;
  v6 = *((_DWORD *)v4 + 2);
  switch ( v6 )
  {
    case -1:
      goto LABEL_17;
    case 1:
LABEL_21:
      v8 = ((unsigned __int8)this & 1) == 0;
      goto LABEL_18;
    case 1073741824:
      if ( (((_BYTE)this - (_BYTE)v5) & 1) != 0 )
        return (unsigned int)this;
      goto LABEL_21;
  }
  if ( v6 != 1073741825 )
    return (unsigned int)(v6 + (_DWORD)this);
  if ( (((_BYTE)this - (_BYTE)v5) & 1) != 0 )
    return (unsigned int)this;
LABEL_17:
  v8 = (int)this % 2 == 1;
LABEL_18:
  if ( v8 )
    return (unsigned int)((_DWORD)this + 1);
  LODWORD(this) = (_DWORD)this - 1;
  return (unsigned int)this;
}
