/*
 * XREFs of ?_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x1804129A8
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180411AF4 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x180412E10 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSummaryPage::_EnableControls(CSummaryPage *this, HWND a2)
{
  HWND DlgItem; // rax
  BOOL v4; // ebx
  HWND v5; // rax
  HWND v6; // rax

  DlgItem = GetDlgItem(a2, 276);
  v4 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL) == 1;
  v5 = GetDlgItem(a2, 271);
  EnableWindow(v5, v4);
  v6 = GetDlgItem(a2, 273);
  EnableWindow(v6, v4);
}
