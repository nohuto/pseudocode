/*
 * XREFs of PathIsLFNFileSpecA @ 0x180142A40
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 */

BOOL __stdcall PathIsLFNFileSpecA(LPCSTR pszName)
{
  LPCSTR v1; // rdi
  int v2; // esi
  int v3; // ebx
  BYTE v4; // cl
  BOOL v5; // eax

  v1 = pszName;
  if ( pszName )
  {
    v2 = 0;
    v3 = 1;
    while ( 1 )
    {
      v4 = *v1;
      if ( !*v1 )
        break;
      if ( v2 && v3 > 3 || v4 == 32 )
        return 1;
      if ( v4 == 46 )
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
      v5 = IsDBCSLeadByte(v4);
      v3 += v5 + 1;
      v1 += v5 + 1;
    }
  }
  return 0;
}
