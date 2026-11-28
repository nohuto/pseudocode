/*
 * XREFs of ?_HideThumbnailSection@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C7258
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C7300 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFolderCustomize::_HideThumbnailSection(CFolderCustomize *this, HWND a2)
{
  HWND DlgItem; // rax
  HWND v4; // rax
  HWND v5; // rax
  HWND v6; // rax

  DlgItem = GetDlgItem(a2, 14178);
  ShowWindow(DlgItem, 0);
  v4 = GetDlgItem(a2, 650);
  ShowWindow(v4, 0);
  v5 = GetDlgItem(a2, 14182);
  ShowWindow(v5, 0);
  v6 = GetDlgItem(a2, 14179);
  ShowWindow(v6, 0);
}
