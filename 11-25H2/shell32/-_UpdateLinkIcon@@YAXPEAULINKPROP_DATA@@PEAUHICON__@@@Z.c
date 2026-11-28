/*
 * XREFs of ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x180497A98
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180496000 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180496F4C (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18022DD90 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 */

void __fastcall _UpdateLinkIcon(HWND *a1, HICON a2)
{
  HICON v2; // rax

  v2 = a2;
  if ( a2 || (v2 = (HICON)SHGetFileIcon(0LL, (char *)a1 + 76, 0LL, 0LL)) != 0LL )
    ReplaceDlgIcon(a1[2], 13057, (WPARAM)v2);
}
