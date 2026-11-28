/*
 * XREFs of GetDirOfFile @ 0x180135738
 * Callers:
 *     VerFindFileW @ 0x180135950 (VerFindFileW.c)
 * Callees:
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     StringCchCopyNW @ 0x180087420 (StringCchCopyNW.c)
 *     MakeFileName @ 0x180135894 (MakeFileName.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetDirOfFile(STRSAFE_LPCWSTR a1, STRSAFE_LPWSTR pszDest, __int64 a3, const wchar_t **a4)
{
  __int64 v4; // rdi
  int v8; // ebp
  const wchar_t *v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  HANDLE FileW; // rax
  wchar_t *i; // rax
  size_t v14; // r10
  __int64 v15; // r10
  wchar_t pszDesta[264]; // [rsp+40h] [rbp-258h] BYREF

  v4 = -1LL;
  v8 = 1;
  do
    ++v4;
  while ( a1[v4] );
  while ( 1 )
  {
    v9 = *a4;
    if ( !*a4 )
      break;
    if ( !v8 )
      return 0LL;
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    if ( (unsigned __int64)(v4 + v10) < 0x103 )
    {
      MakeFileName(pszDesta, v9, a1);
      goto LABEL_11;
    }
LABEL_12:
    ++a4;
  }
  if ( !v8 )
    return 0LL;
  v8 = 0;
  StringCchCopyW(pszDesta, 0x105uLL, a1);
LABEL_11:
  v11 = 0LL;
  FileW = CreateFileW(pszDesta, 0x80000000, 1u, 0LL, 3u, 0x8000000u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    goto LABEL_12;
  CloseHandle(FileW);
  for ( i = pszDesta; *i; ++i )
  {
    if ( *i == 92 )
      v11 = i - pszDesta;
  }
  v14 = v11 + 1;
  if ( v11 > 3 )
    v14 = v11;
  StringCchCopyNW(pszDest, 0x104uLL, pszDesta, v14);
  return v15;
}
