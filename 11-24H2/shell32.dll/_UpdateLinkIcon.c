/*
 * XREFs of ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 */

void __fastcall _UpdateLinkIcon(HWND *a1, HICON a2)
{
  HICON v2; // rax

  v2 = a2;
  if ( a2 || (v2 = (HICON)SHGetFileIcon(0LL, (__int64)a1 + 76, 0LL, 0LL)) != 0LL )
  {
    ReplaceDlgIcon(a1[2], 13057, (WPARAM)v2);
  }
}
