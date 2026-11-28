/*
 * XREFs of PathFindFileNameA @ 0x180038B90
 * Callers:
 *     PathStripPathA @ 0x18010F630 (PathStripPathA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180039220 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x1801277C4 (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall PathFindFileNameA(LPCSTR pszPath)
{
  BYTE *v1; // rbx
  CHAR *v2; // rsi
  CHAR v3; // al
  int v4; // ebp
  CHAR *v5; // rdi
  int v6; // eax
  BYTE v8; // cl
  BYTE v9; // al

  v1 = (BYTE *)pszPath;
  v2 = (CHAR *)pszPath;
  if ( !pszPath )
    return 0LL;
  v3 = *pszPath;
  v4 = 0;
  v5 = 0LL;
  if ( *pszPath )
  {
    do
    {
      if ( (v3 == 92 || v3 == 47) && (v8 = v1[1]) != 0 && v8 != 92 && v8 != 47 )
      {
        v4 = 0;
        v2 = (CHAR *)(v1 + 1);
        v5 = 0LL;
      }
      else if ( v3 == 58 )
      {
        ++v4;
        if ( !v5 )
        {
          v9 = v1[1];
          if ( v9 )
          {
            if ( v9 != 92 && v9 != 47 )
              v5 = (CHAR *)(v1 + 1);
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
      v3 = *++v1;
    }
    while ( v3 );
    if ( v5 )
    {
      if ( v4 == 1 )
        return v5;
    }
  }
  return v2;
}
