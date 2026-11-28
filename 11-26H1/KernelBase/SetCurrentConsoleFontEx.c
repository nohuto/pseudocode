/*
 * XREFs of SetCurrentConsoleFontEx @ 0x1800E0D10
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800E114C (ConsoleCallServer.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

BOOL __stdcall SetCurrentConsoleFontEx(
        HANDLE hConsoleOutput,
        BOOL bMaximumWindow,
        PCONSOLE_FONT_INFOEX lpConsoleCurrentFontEx)
{
  bool v3; // di
  __int64 v6; // r8
  char *v7; // rcx
  UINT FontWeight; // eax
  WCHAR *FaceName; // rbx
  __int64 v10; // rax
  char *v11; // rdx
  NTSTATUS v12; // eax
  ULONG v14; // ecx
  _BYTE v15[12]; // [rsp+20h] [rbp-68h] BYREF
  DWORD nFont; // [rsp+2Ch] [rbp-5Ch]
  COORD dwFontSize; // [rsp+30h] [rbp-58h]
  UINT FontFamily; // [rsp+34h] [rbp-54h]
  UINT v19; // [rsp+38h] [rbp-50h]
  char v20; // [rsp+3Ch] [rbp-4Ch] BYREF

  v3 = bMaximumWindow;
  memset_0(v15, 0, 0x60uLL);
  if ( lpConsoleCurrentFontEx->cbSize == 84 )
  {
    v6 = 32LL;
    dwFontSize = lpConsoleCurrentFontEx->dwFontSize;
    v7 = &v20;
    nFont = lpConsoleCurrentFontEx->nFont;
    FontFamily = lpConsoleCurrentFontEx->FontFamily;
    FontWeight = lpConsoleCurrentFontEx->FontWeight;
    FaceName = lpConsoleCurrentFontEx->FaceName;
    v15[8] = v3;
    v19 = FontWeight;
    v10 = 2147483646LL;
    do
    {
      if ( !v10 )
        break;
      if ( !*FaceName )
        break;
      *(_WORD *)v7 = *FaceName++;
      v7 += 2;
      --v10;
      --v6;
    }
    while ( v6 );
    v11 = v7 - 2;
    if ( v6 )
      v11 = v7;
    *(_WORD *)v11 = 0;
    v12 = ConsoleCallServer(hConsoleOutput, v15, 50331692LL, 84LL);
    if ( v12 >= 0 )
      return 1;
    v14 = RtlNtStatusToDosError(v12);
  }
  else
  {
    v14 = 87;
  }
  RtlSetLastWin32Error(v14);
  return 0;
}
