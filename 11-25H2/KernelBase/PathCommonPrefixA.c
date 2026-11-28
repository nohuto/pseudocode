/*
 * XREFs of PathCommonPrefixA @ 0x180104640
 * Callers:
 *     PathIsPrefixA @ 0x1801045E0 (PathIsPrefixA.c)
 *     PathIsSameRootA @ 0x180139850 (PathIsSameRootA.c)
 *     PathRelativePathToA @ 0x180139990 (PathRelativePathToA.c)
 * Callees:
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x18003696C (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     StrSlash @ 0x1801047E0 (StrSlash.c)
 *     DBL_BSLASH_0 @ 0x18010480C (DBL_BSLASH_0.c)
 */

int __stdcall PathCommonPrefixA(LPCSTR pszFile1, LPCSTR pszFile2, LPSTR achPath)
{
  const CHAR *lpString2; // rbx
  _BYTE *v6; // rsi
  const CHAR *v7; // rbp
  _BYTE *v8; // r15
  __int64 v9; // rax
  int cchCount2; // r8d
  _BYTE *v11; // r13
  int v12; // r11d
  __int64 v13; // rax
  int v14; // esi

  lpString2 = pszFile2;
  if ( !pszFile1 || !pszFile2 )
    return 0;
  v6 = 0LL;
  if ( achPath )
    *achPath = 0;
  v7 = pszFile1;
  if ( (unsigned int)((__int64 (*)(void))DBL_BSLASH_0)() )
  {
    if ( !(unsigned int)DBL_BSLASH_0(lpString2) )
      return 0;
    v7 = pszFile1 + 2;
  }
  if ( !(unsigned int)DBL_BSLASH_0(lpString2) )
    goto LABEL_7;
  if ( !(unsigned int)DBL_BSLASH_0(pszFile1) )
    return 0;
  lpString2 += 2;
LABEL_7:
  v8 = (_BYTE *)StrSlash(v7);
  v9 = StrSlash(lpString2);
  cchCount2 = (_DWORD)v8 - (_DWORD)v7;
  v11 = (_BYTE *)v9;
  if ( (_DWORD)v8 - (_DWORD)v7 != v9 - (_QWORD)lpString2 )
    goto LABEL_8;
  do
  {
    if ( CompareStringA(0x400u, 0x50000001u, v7, cchCount2, lpString2, cchCount2) != 2 )
      break;
    v6 = v8;
    if ( !*v8 )
      break;
    v7 = v8 + 1;
    if ( !*v11 )
      break;
    lpString2 = v11 + 1;
    v8 = (_BYTE *)StrSlash(v8 + 1);
    v13 = StrSlash(v11 + 1);
    cchCount2 = (_DWORD)v8 - (_DWORD)v7;
    v11 = (_BYTE *)v13;
  }
  while ( (_DWORD)v8 - (_DWORD)v7 == v13 - (_QWORD)lpString2 );
  if ( v6 )
  {
    v14 = (_DWORD)v6 - (_DWORD)pszFile1;
    v12 = 3;
    if ( v14 != 2 )
      v12 = v14;
  }
  else
  {
LABEL_8:
    v12 = 0;
  }
  if ( achPath )
  {
    if ( v12 < 260 )
      StringCchCopyNA(achPath, 260LL, pszFile1, v12);
  }
  return v12;
}
