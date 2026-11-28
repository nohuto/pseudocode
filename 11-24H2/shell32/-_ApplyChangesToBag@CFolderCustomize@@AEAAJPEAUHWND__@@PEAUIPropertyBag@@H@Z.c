/*
 * XREFs of ?_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z @ 0x1802C4D4C
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z @ 0x1802C4BE0 (-_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x1802C6238 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 */

__int64 __fastcall CFolderCustomize::_ApplyChangesToBag(
        CFolderCustomize *this,
        HWND a2,
        struct IPropertyBag *a3,
        int a4)
{
  HWND DlgItem; // rax
  HWND v9; // rsi
  int v10; // eax
  int v11; // eax
  int v12; // r10d
  WCHAR String1[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR value[264]; // [rsp+240h] [rbp-248h] BYREF

  DlgItem = GetDlgItem(a2, 14176);
  v9 = DlgItem;
  if ( DlgItem )
  {
    v10 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
    if ( v10 != -1 )
    {
      v11 = SendMessageW(v9, 0x150u, v10, 0LL);
      CFolderCustomize::_UpdateViewState(this, a2, a3, v11, a4);
    }
  }
  v12 = 260;
  String1[0] = 0;
  if ( *((_DWORD *)this + 10) && (int)StringCchCopyW((char *)String1, 260LL, (char *)this + 64) < 0 )
    String1[0] = 0;
  value[0] = 0;
  PSPropertyBag_ReadStr(a3, L"Logo", value, v12);
  if ( lstrcmpiW(String1, value) )
    PSPropertyBag_WriteStr(a3, L"Logo", String1);
  return 0LL;
}
