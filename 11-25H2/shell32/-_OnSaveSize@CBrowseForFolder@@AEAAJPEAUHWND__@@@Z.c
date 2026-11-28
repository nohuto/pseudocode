/*
 * XREFs of ?_OnSaveSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802D31D4
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1802D234C (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowseForFolder::_OnSaveSize(CBrowseForFolder *this, HWND a2)
{
  int pvData; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+34h] [rbp-24h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  Rect = 0LL;
  GetClientRect(a2, &Rect);
  pvData = Rect.right - Rect.left;
  v4 = Rect.bottom - Rect.top;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    L"Browse For Folder Width",
    4u,
    &pvData,
    4u);
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    L"Browse For Folder Height",
    4u,
    &v4,
    4u);
  return 0LL;
}
