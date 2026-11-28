/*
 * XREFs of CharPrevA @ 0x180019890
 * Callers:
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800188A4 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180019564 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18001A114 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x18001ABA8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     PathRemoveBackslashA @ 0x180142DB0 (PathRemoveBackslashA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     IsMBToWCSExtPresent @ 0x1801313CC (IsMBToWCSExtPresent.c)
 */

LPSTR __stdcall CharPrevA(LPCSTR lpszStart, LPCSTR lpszCurrent)
{
  int v4; // eax
  CHAR *v5; // rsi
  CHAR *v7; // rbx
  int v8; // ebp
  BYTE *v9; // r14
  int v10; // r15d

  if ( lpszCurrent <= lpszStart )
    return (LPSTR)lpszCurrent;
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    v4 = CheckDBCSEnabledExt();
  else
    v4 = NlsMbCodePageTag;
  v5 = (CHAR *)(lpszCurrent - 1);
  if ( !v4 )
    return (LPSTR)(lpszCurrent - 1);
  v7 = (CHAR *)(lpszCurrent - 2);
  v8 = 0;
  v9 = (BYTE *)v7;
  v10 = 0;
  if ( v7 < lpszStart )
    return v5;
  do
  {
    if ( !IsDBCSLeadByte(*v9) )
      break;
    v10 ^= 1u;
    --v9;
    v8 = v10;
  }
  while ( v9 >= (BYTE *)lpszStart );
  if ( v8 )
    return v7;
  else
    return v5;
}
