/*
 * XREFs of ?EnableDlgItem@@YAHPEAUHWND__@@IH@Z
 * Callers:
 *     ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall EnableDlgItem(HWND a1, int a2, BOOL a3)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(a1, a2);
  return EnableWindow(DlgItem, a3);
}
