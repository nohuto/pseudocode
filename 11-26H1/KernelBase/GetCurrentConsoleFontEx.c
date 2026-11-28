/*
 * XREFs of GetCurrentConsoleFontEx @ 0x1800E0890
 * Callers:
 *     GetCurrentConsoleFont @ 0x180160C60 (GetCurrentConsoleFont.c)
 * Callees:
 *     ConsoleCallServer @ 0x1800E114C (ConsoleCallServer.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

BOOL __stdcall GetCurrentConsoleFontEx(
        HANDLE hConsoleOutput,
        BOOL bMaximumWindow,
        PCONSOLE_FONT_INFOEX lpConsoleCurrentFontEx)
{
  bool v3; // di
  NTSTATUS v6; // eax
  ULONG v7; // ecx
  BOOL result; // eax
  WCHAR *v9; // r9
  WCHAR *FaceName; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  WCHAR *v13; // rdx
  _BYTE v14[12]; // [rsp+20h] [rbp-68h] BYREF
  DWORD v15; // [rsp+2Ch] [rbp-5Ch]
  COORD v16; // [rsp+30h] [rbp-58h]
  UINT v17; // [rsp+34h] [rbp-54h]
  UINT v18; // [rsp+38h] [rbp-50h]
  char v19; // [rsp+3Ch] [rbp-4Ch] BYREF

  v3 = bMaximumWindow;
  memset_0(v14, 0, 0x60uLL);
  if ( lpConsoleCurrentFontEx->cbSize != 84 )
  {
    v7 = 87;
    goto LABEL_4;
  }
  v14[8] = v3;
  v6 = ConsoleCallServer(hConsoleOutput, v14, 50331652LL, 84LL);
  if ( v6 < 0 )
  {
    v7 = RtlNtStatusToDosError(v6);
LABEL_4:
    RtlSetLastWin32Error(v7);
    return 0;
  }
  v9 = (WCHAR *)&v19;
  lpConsoleCurrentFontEx->dwFontSize = v16;
  FaceName = lpConsoleCurrentFontEx->FaceName;
  v11 = 2147483646LL;
  lpConsoleCurrentFontEx->nFont = v15;
  v12 = 32LL;
  lpConsoleCurrentFontEx->FontFamily = v17;
  lpConsoleCurrentFontEx->FontWeight = v18;
  do
  {
    if ( !v11 )
      break;
    if ( !*v9 )
      break;
    *FaceName++ = *v9++;
    --v11;
    --v12;
  }
  while ( v12 );
  v13 = FaceName - 1;
  result = 1;
  if ( v12 )
    v13 = FaceName;
  *v13 = 0;
  return result;
}
