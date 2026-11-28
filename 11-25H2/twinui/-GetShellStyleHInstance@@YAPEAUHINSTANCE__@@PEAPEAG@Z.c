/*
 * XREFs of ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x180372BA0
 * Callers:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x180372370 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     LoadLibraryExW_0 @ 0x1801122F7 (LoadLibraryExW_0.c)
 *     ExpandEnvironmentStringsW_0 @ 0x18011328A (ExpandEnvironmentStringsW_0.c)
 */

HINSTANCE __fastcall GetShellStyleHInstance(unsigned __int16 **a1)
{
  HMODULE Library; // rbx
  WCHAR pszThemeFileName[264]; // [rsp+30h] [rbp-2F8h] BYREF
  WCHAR pszColorBuff[104]; // [rsp+240h] [rbp-E8h] BYREF

  Library = 0LL;
  if ( GetCurrentThemeName(pszThemeFileName, 260, pszColorBuff, 100, 0LL, 0) < 0
    || (PathRemoveFileSpecW(pszThemeFileName),
        PathAppendW(pszThemeFileName, L"Shell"),
        PathAppendW(pszThemeFileName, pszColorBuff),
        PathAppendW(pszThemeFileName, L"ShellStyle.dll"),
        (Library = LoadLibraryExW_0(pszThemeFileName, 0LL, 2u)) == 0LL) )
  {
    if ( ExpandEnvironmentStringsW_0(L"%SystemRoot%\\System32\\ShellStyle.dll", pszThemeFileName, 0x104u) )
      return LoadLibraryExW_0(pszThemeFileName, 0LL, 2u);
  }
  return Library;
}
