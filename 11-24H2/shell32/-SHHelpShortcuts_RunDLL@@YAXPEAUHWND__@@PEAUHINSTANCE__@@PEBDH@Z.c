/*
 * XREFs of ?SHHelpShortcuts_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x180260AC0
 * Callers:
 *     <none>
 * Callees:
 *     SHHelpShortcuts_RunDLL_Common @ 0x180260B7C (SHHelpShortcuts_RunDLL_Common.c)
 */

void __fastcall SHHelpShortcuts_RunDLL(HWND hwnd, HINSTANCE a2, const char *a3)
{
  unsigned int cchWideChar; // edi
  WCHAR *lpWideCharStr; // rax
  WCHAR *v7; // rbx

  cchWideChar = lstrlenA(a3) + 1;
  lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * cchWideChar);
  v7 = lpWideCharStr;
  if ( lpWideCharStr )
  {
    if ( MultiByteToWideChar(0, 0, a3, -1, lpWideCharStr, cchWideChar) )
      SHHelpShortcuts_RunDLL_Common(hwnd);
    LocalFree(v7);
  }
}
