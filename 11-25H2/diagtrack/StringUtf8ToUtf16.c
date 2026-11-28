/*
 * XREFs of StringUtf8ToUtf16 @ 0x1802EF190
 * Callers:
 *     ExtractZippedFileToDirectoryEx @ 0x1802EDC8C (ExtractZippedFileToDirectoryEx.c)
 * Callees:
 *     free @ 0x18019B2EC (free.c)
 *     _o_malloc_0 @ 0x18019B304 (_o_malloc_0.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 */

__int64 __fastcall StringUtf8ToUtf16(LPCCH lpMultiByteStr, _QWORD *a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v7; // eax
  int cchWideChar; // r14d
  signed int LastError; // eax
  size_t v10; // rbp
  void *v11; // rax
  void *lpWideCharStr; // rdi
  signed int v13; // eax
  __int64 v14; // rcx

  if ( a2 )
    *a2 = 0LL;
  if ( !lpMultiByteStr || !a2 )
  {
    v6 = -2147024809;
    v5 = 2147942487LL;
    goto LABEL_22;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( lpMultiByteStr[v4] );
  if ( v4 > 0x100000 )
    goto LABEL_8;
  v7 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, 0LL, 0);
  cchWideChar = v7;
  if ( v7 <= 0 )
  {
    v6 = -2147467259;
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v5 = (unsigned int)LastError;
    goto LABEL_22;
  }
  if ( v7 > 1048577 )
  {
LABEL_8:
    v5 = 2147483659LL;
    v6 = -2147483637;
LABEL_22:
    LogErrorFxn(lpMultiByteStr, v5);
    return v6;
  }
  v10 = (unsigned int)(2 * v7);
  v11 = o_malloc_0(v10);
  lpWideCharStr = v11;
  if ( v11 )
  {
    memset_0(v11, 0, v10);
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, (LPWSTR)lpWideCharStr, cchWideChar) > 0 )
    {
      *a2 = lpWideCharStr;
      return 0;
    }
    else
    {
      v6 = -2147467259;
      v13 = GetLastError();
      if ( v13 > 0 )
        v13 = (unsigned __int16)v13 | 0x80070000;
      LogErrorFxn(v14, (unsigned int)v13);
      free(lpWideCharStr);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
