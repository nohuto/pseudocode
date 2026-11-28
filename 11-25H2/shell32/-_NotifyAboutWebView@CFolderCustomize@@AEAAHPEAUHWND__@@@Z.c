/*
 * XREFs of ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802C73F4
 * Callers:
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x1802C7AB8 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___1 @ 0x1802C5EB0 (MessageBoxHelper--ShellMessageBoxTextScaled___1.c)
 */

__int64 __fastcall CFolderCustomize::_NotifyAboutWebView(CFolderCustomize *this, HWND a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  HMODULE v5; // r8
  struct $D321FDA48A4D82B6F6ABB6499405B63E v7; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR String[56]; // [rsp+50h] [rbp-88h] BYREF

  v3 = 0;
  memset(&v7, 0, sizeof(v7));
  SHGetSetSettings(&v7, 0x20000u, 0);
  if ( (*(_WORD *)&v7 & 0x2000) == 0 )
  {
    GetWindowTextW(a2, String, 50);
    if ( (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled___1(v4, a2, v5, String) == 6 )
    {
      *(_DWORD *)&v7 |= 0x2000u;
      v3 = 1;
      SHGetSetSettings(&v7, 0x20000u, 1);
    }
  }
  return v3;
}
