/*
 * XREFs of ShellAboutA
 * Callers:
 *     <none>
 * Callees:
 *     ShellAboutW
 */

INT __stdcall ShellAboutA(HWND hWnd, LPCSTR szApp, LPCSTR szOtherStuff, HICON hIcon)
{
  INT v4; // ebx
  WCHAR *v9; // rbp
  WCHAR *v10; // rsi
  __int64 v11; // rdi
  unsigned int cchWideChar; // edi
  WCHAR *lpWideCharStr; // rax
  __int64 v14; // rdi
  unsigned int v15; // edi
  WCHAR *v16; // rax

  v4 = 0;
  v9 = 0LL;
  v10 = 0LL;
  if ( !szApp )
  {
    goto LABEL_15;
  }
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( szApp[v11] );
  cchWideChar = v11 + 1;
  lpWideCharStr = (WCHAR *)LocalAlloc(0, 2LL * cchWideChar);
  v9 = lpWideCharStr;
  if ( lpWideCharStr )
  {
    if ( MultiByteToWideChar(0, 0, szApp, -1, lpWideCharStr, cchWideChar) )
    {
LABEL_15:
      if ( !szOtherStuff )
      {
        goto LABEL_11;
      }
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( szOtherStuff[v14] );
      v15 = v14 + 1;
      v16 = (WCHAR *)LocalAlloc(0, 2LL * v15);
      v10 = v16;
      if ( v16 )
      {
        if ( MultiByteToWideChar(0, 0, szOtherStuff, -1, v16, v15) )
        {
LABEL_11:
          v4 = ShellAboutW(hWnd, v9, v10, hIcon);
        }
      }
    }
  }
  LocalFree(v9);
  LocalFree(v10);
  return v4;
}
