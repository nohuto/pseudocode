/*
 * XREFs of PathIsLFNFileSpecW @ 0x180108130
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 */

BOOL __stdcall PathIsLFNFileSpecW(LPCWSTR pszName)
{
  BYTE *v1; // rdi
  int v2; // esi
  int v3; // ebx
  BOOL v4; // eax

  v1 = (BYTE *)pszName;
  if ( pszName )
  {
    v2 = 0;
    v3 = 1;
    while ( *(_WORD *)v1 )
    {
      if ( v2 && v3 > 3 || *(_WORD *)v1 == 32 )
        return 1;
      if ( *(_WORD *)v1 == 46 )
      {
        if ( v2 )
          return 1;
        v2 = 1;
        v3 = 0;
      }
      else if ( v3 > 8 )
      {
        return 1;
      }
      v4 = IsDBCSLeadByte(*v1);
      v3 += v4 + 1;
      v1 += v4 ? 4LL : 2LL;
    }
  }
  return 0;
}
