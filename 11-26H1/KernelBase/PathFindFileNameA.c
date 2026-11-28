/*
 * XREFs of PathFindFileNameA @ 0x18001A3F0
 * Callers:
 *     PathStripPathA @ 0x1801130A0 (PathStripPathA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x1801313CC (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall PathFindFileNameA(LPCSTR pszPath)
{
  BYTE *v1; // rbx
  CHAR *v2; // rbp
  int v3; // esi
  CHAR *v4; // rdi
  BYTE v5; // al
  int v6; // eax
  BYTE v9; // cl
  BYTE v10; // al

  v1 = (BYTE *)pszPath;
  v2 = (CHAR *)pszPath;
  if ( !pszPath )
    return 0LL;
  v3 = 0;
  v4 = 0LL;
  if ( *pszPath )
  {
    do
    {
      v5 = *v1;
      if ( (*v1 == 92 || v5 == 47) && (v9 = v1[1]) != 0 && v9 != 92 && v9 != 47 )
      {
        v3 = 0;
        v2 = (CHAR *)(v1 + 1);
        v4 = 0LL;
      }
      else if ( v5 == 58 )
      {
        ++v3;
        if ( !v4 )
        {
          v10 = v1[1];
          if ( v10 )
          {
            if ( v10 != 92 && v10 != 47 )
              v4 = (CHAR *)(v1 + 1);
          }
        }
      }
      if ( (unsigned __int8)IsMBToWCSExtPresent() )
        v6 = CheckDBCSEnabledExt();
      else
        v6 = NlsMbCodePageTag;
      if ( v6 && IsDBCSLeadByte(*v1) )
        ++v1;
      if ( !*v1 )
        break;
    }
    while ( *++v1 );
    if ( v4 )
    {
      if ( v3 == 1 )
        return v4;
    }
  }
  return v2;
}
