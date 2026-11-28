/*
 * XREFs of ?ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z @ 0x18022DD28
 * Callers:
 *     ?ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z @ 0x1801D576C (-ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z.c)
 * Callees:
 *     ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x180406560 (-ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z.c)
 */

void __fastcall ConfirmationDlgUtils::ShiftDialogItem(ConfirmationDlgUtils *this, HWND a2, __int64 a3, int a4)
{
  HWND DlgItem; // rax
  int v6; // r9d

  DlgItem = GetDlgItem((HWND)this, (int)a2);
  if ( DlgItem )
    ConfirmationDlgUtils::ShiftWindow(DlgItem, 0LL, a4, v6);
}
