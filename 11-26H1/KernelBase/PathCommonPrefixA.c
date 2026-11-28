/*
 * XREFs of PathCommonPrefixA @ 0x180107E30
 * Callers:
 *     PathIsPrefixA @ 0x180107DD0 (PathIsPrefixA.c)
 *     PathIsSameRootA @ 0x180142AE0 (PathIsSameRootA.c)
 *     PathRelativePathToA @ 0x180142C10 (PathRelativePathToA.c)
 * Callees:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x180018410 (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     StrSlash @ 0x180107F9C (StrSlash.c)
 *     DBL_BSLASH_0 @ 0x180107FC8 (DBL_BSLASH_0.c)
 */

int __stdcall PathCommonPrefixA(LPCSTR pszFile1, LPCSTR pszFile2, LPSTR achPath)
{
  const CHAR *lpString2; // rdi
  const CHAR *v6; // rbp
  _BYTE *v7; // rbx
  _BYTE *v8; // r15
  __int64 v9; // rax
  int cchCount2; // r8d
  _BYTE *v11; // r13
  int v12; // ebx
  __int64 v14; // rax

  lpString2 = pszFile2;
  if ( !pszFile1 || !pszFile2 )
    return 0;
  if ( achPath )
    *achPath = 0;
  if ( (unsigned int)((__int64 (*)(void))DBL_BSLASH_0)() )
  {
    if ( !(unsigned int)DBL_BSLASH_0(lpString2) )
      return 0;
    v6 = pszFile1 + 2;
  }
  else
  {
    v6 = pszFile1;
  }
  if ( !(unsigned int)DBL_BSLASH_0(lpString2) )
    goto LABEL_8;
  if ( !(unsigned int)DBL_BSLASH_0(pszFile1) )
    return 0;
  lpString2 += 2;
LABEL_8:
  v7 = 0LL;
  v8 = (_BYTE *)StrSlash(v6);
  v9 = StrSlash(lpString2);
  cchCount2 = (_DWORD)v8 - (_DWORD)v6;
  v11 = (_BYTE *)v9;
  if ( (_DWORD)v8 - (_DWORD)v6 != v9 - (_QWORD)lpString2 )
    goto LABEL_9;
  do
  {
    if ( CompareStringA(0x400u, 0x50000001u, v6, cchCount2, lpString2, cchCount2) != 2 )
      break;
    v7 = v8;
    if ( !*v8 )
      break;
    if ( !*v11 )
      break;
    v6 = v8 + 1;
    lpString2 = v11 + 1;
    v8 = (_BYTE *)StrSlash(v8 + 1);
    v14 = StrSlash(v11 + 1);
    cchCount2 = (_DWORD)v8 - (_DWORD)v6;
    v11 = (_BYTE *)v14;
  }
  while ( (_DWORD)v8 - (_DWORD)v6 == v14 - (_QWORD)lpString2 );
  if ( v7 )
  {
    v12 = (_DWORD)v7 - (_DWORD)pszFile1;
    if ( v12 == 2 )
      v12 = 3;
  }
  else
  {
LABEL_9:
    v12 = 0;
  }
  if ( achPath )
  {
    if ( v12 < 260 )
      StringCchCopyNA(achPath, 0x104uLL, (char *)pszFile1, v12);
  }
  return v12;
}
