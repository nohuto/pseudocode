/*
 * XREFs of ?s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18040BC70
 * Callers:
 *     <none>
 * Callees:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180409674 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CSummaryPage::s_DialogDlgProc(HWND a1, int a2, WPARAM a3, struct tagNMHDR *a4)
{
  HWND *p_hwndFrom; // rbx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    p_hwndFrom = &a4->hwndFrom;
    SetWindowLongPtrW(a1, 16, (LONG_PTR)a4);
  }
  else
  {
    p_hwndFrom = (HWND *)GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( p_hwndFrom )
    return CSummaryPage::DlgProc(p_hwndFrom, a1, a2, a3, a4);
  return result;
}
