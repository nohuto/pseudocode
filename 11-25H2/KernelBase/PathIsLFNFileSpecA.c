/*
 * XREFs of PathIsLFNFileSpecA @ 0x1801397B0
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x180039220 (IsDBCSLeadByte.c)
 */

BOOL __stdcall PathIsLFNFileSpecA(LPCSTR pszName)
{
  LPCSTR v1; // rbx
  int v2; // esi
  int i; // edi
  BYTE v4; // cl
  BOOL v5; // eax

  v1 = pszName;
  if ( pszName )
  {
    v2 = 0;
    for ( i = 1; ; i += v5 + 1 )
    {
      v4 = *v1;
      if ( !*v1 )
        break;
      if ( v2 && i > 3 || v4 == 32 )
        return 1;
      if ( v4 == 46 )
      {
        if ( v2 )
          return 1;
        v2 = 1;
        i = 0;
      }
      else if ( i > 8 )
      {
        return 1;
      }
      v5 = IsDBCSLeadByte(v4);
      if ( v5 )
        v1 += 2;
      else
        ++v1;
    }
  }
  return 0;
}
