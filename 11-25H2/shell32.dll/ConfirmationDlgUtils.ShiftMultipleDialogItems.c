/*
 * XREFs of ?ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ?ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z
 */

void __fastcall ConfirmationDlgUtils::ShiftMultipleDialogItems(
        ConfirmationDlgUtils *this,
        _DWORD *a2,
        const int *a3,
        __int64 a4,
        int a5)
{
  __int64 v6; // rdi

  if ( (_DWORD)a3 )
  {
    v6 = (unsigned int)a3;
    do
    {
      ConfirmationDlgUtils::ShiftDialogItem(this, (HWND)(unsigned int)*a2++, (__int64)a3, a5);
      --v6;
    }
    while ( v6 );
  }
}
