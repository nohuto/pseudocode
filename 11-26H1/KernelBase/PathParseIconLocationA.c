/*
 * XREFs of PathParseIconLocationA @ 0x180142630
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     StrToIntA @ 0x1800FDC70 (StrToIntA.c)
 *     PathRemoveBlanksA @ 0x1801140D0 (PathRemoveBlanksA.c)
 *     StrRChrA @ 0x180136B10 (StrRChrA.c)
 *     PathUnquoteSpacesA @ 0x180142760 (PathUnquoteSpacesA.c)
 */

int __stdcall PathParseIconLocationA(LPSTR pszIconFile)
{
  int v1; // edi
  int v3; // eax
  PSTR v4; // rax
  char *i; // rdx
  char v6; // cl

  v1 = 0;
  if ( pszIconFile )
  {
    v3 = lstrlenA(pszIconFile);
    v4 = StrRChrA(pszIconFile, &pszIconFile[v3], 0x2Cu);
    if ( v4 && *v4 )
    {
      for ( i = v4 + 1; ; ++i )
      {
        v6 = *i;
        if ( !*i )
          break;
        if ( v6 != 32 && v6 != 45 )
        {
          if ( (unsigned __int8)(v6 - 48) <= 9u )
          {
            *v4 = 0;
            v1 = StrToIntA(v4 + 1);
          }
          break;
        }
      }
    }
    PathUnquoteSpacesA(pszIconFile);
    PathRemoveBlanksA(pszIconFile);
  }
  return v1;
}
