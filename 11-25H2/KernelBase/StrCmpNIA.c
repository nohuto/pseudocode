/*
 * XREFs of StrCmpNIA @ 0x1800CACA0
 * Callers:
 *     StrRStrIA @ 0x18010EDA0 (StrRStrIA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x18012E9C4 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 */

int __stdcall StrCmpNIA(PCSTR psz1, PCSTR psz2, int nChar)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // r10d
  __int64 i; // rdx

  if ( !nChar || psz1 && psz2 )
  {
    v5 = 0LL;
    v6 = nChar;
    v7 = 0;
    if ( nChar > 0 )
    {
      for ( i = 0LL; i < nChar; ++i )
      {
        if ( !psz1[i] )
          break;
        ++v7;
      }
    }
    nChar = 0;
    if ( v6 > 0 )
    {
      do
      {
        if ( !psz2[v5] )
          break;
        ++nChar;
        ++v5;
      }
      while ( v5 < v6 );
    }
  }
  else
  {
    v7 = nChar;
  }
  return CompareStringA(0x400u, 1u, psz1, v7, psz2, nChar) - 2;
}
