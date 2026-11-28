/*
 * XREFs of ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18001CD70
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsDotDot@@YAHPEBG@Z @ 0x18001CEDC (-IsDotDot@@YAHPEBG@Z.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x18002C08C (-IsSeparator@@YAHPEBG@Z.c)
 */

void __fastcall BreakPath(unsigned __int16 **a1, struct _UrlParts *a2)
{
  wint_t *v2; // rdi
  wint_t v5; // dx
  unsigned __int16 *v6; // r14
  bool v7; // zf
  wint_t *v8; // r8
  wint_t *v9; // rcx
  unsigned int v10; // eax
  int v11; // r8d

  v2 = *a1;
  v5 = **a1;
  if ( !v5 )
    return;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    *((_QWORD *)a2 + 4) = v2;
    *((_DWORD *)a2 + 10) = 1;
    return;
  }
  if ( *((_QWORD *)a2 + 3) || !(unsigned int)IsSeparator(v2) )
  {
    v6 = v2;
  }
  else
  {
    *(_DWORD *)a2 = v11 | 0x100;
    v6 = ++*a1;
    v5 = **a1;
    if ( !v5 )
      return;
    v2 = *a1;
  }
  if ( iswalpha(v5) )
  {
    if ( v2[1] == 58 )
    {
LABEL_25:
      *(_DWORD *)a2 |= 0x200u;
      goto LABEL_12;
    }
    v6 = v2;
  }
  if ( *v2 && v6[1] == 124 )
    goto LABEL_25;
LABEL_12:
  v7 = (*(_BYTE *)a2 & 1) == 0;
  v8 = *a1;
  *((_QWORD *)a2 + 4) = *a1;
  *((_DWORD *)a2 + 10) = 1;
  if ( v7 )
  {
LABEL_13:
    v9 = v8;
    if ( v8 )
    {
      while ( *v9 )
      {
        if ( *v9 == 47 )
        {
          ++*((_DWORD *)a2 + 10);
          v8 = v9 + 1;
          *v9 = 0;
          goto LABEL_13;
        }
        ++v9;
      }
    }
    if ( !*v8 )
    {
      v10 = *((_DWORD *)a2 + 10);
      if ( v10 > 1 )
        *((_DWORD *)a2 + 10) = v10 - 1;
LABEL_21:
      *(_DWORD *)a2 |= 0x1000u;
      return;
    }
    if ( *v8 == 46 && !v8[1] || (unsigned int)IsDotDot(v8) )
      goto LABEL_21;
  }
}
