/*
 * XREFs of StrCmpNIA @ 0x1800CE470
 * Callers:
 *     StrRStrIA @ 0x180111B60 (StrRStrIA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x180138700 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 */

int __stdcall StrCmpNIA(PCSTR psz1, PCSTR psz2, int nChar)
{
  __int64 i; // r9
  __int64 cchCount2; // rax

  if ( !nChar || psz1 && psz2 )
  {
    for ( i = 0LL; (int)i < nChar; i = (unsigned int)(i + 1) )
    {
      if ( !psz1[i] )
        break;
    }
    for ( cchCount2 = 0LL; (int)cchCount2 < nChar; cchCount2 = (unsigned int)(cchCount2 + 1) )
    {
      if ( !psz2[cchCount2] )
        break;
    }
  }
  else
  {
    LODWORD(i) = nChar;
    LODWORD(cchCount2) = nChar;
  }
  return CompareStringA(0x400u, 1u, psz1, i, psz2, cchCount2) - 2;
}
