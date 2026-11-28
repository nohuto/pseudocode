/*
 * XREFs of ?ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z @ 0x1801DB1AC
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1801A110C (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1804A5A44 (-OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z @ 0x180231188 (-ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z.c)
 */

void __fastcall ConfirmationDlgUtils::ShiftMultipleDialogItems(
        ConfirmationDlgUtils *this,
        _DWORD *a2,
        const int *a3,
        __int64 a4,
        int a5)
{
  __int64 v6; // rdi
  int v8; // [rsp+20h] [rbp-8h]

  if ( (_DWORD)a3 )
  {
    v6 = (unsigned int)a3;
    do
    {
      ConfirmationDlgUtils::ShiftDialogItem(this, (HWND)(unsigned int)*a2++, (int)a3, a5, v8);
      --v6;
    }
    while ( v6 );
  }
}
