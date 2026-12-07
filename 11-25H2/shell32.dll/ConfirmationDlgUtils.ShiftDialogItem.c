/*
 * XREFs of ?ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z
 * Callers:
 *     ?ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z
 * Callees:
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z
 */

void __fastcall ConfirmationDlgUtils::ShiftDialogItem(ConfirmationDlgUtils *this, HWND a2, __int64 a3, int a4)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem((HWND)this, (int)a2);
  if ( DlgItem )
  {
    ConfirmationDlgUtils::ShiftWindow(DlgItem, 0LL, a4);
  }
}
