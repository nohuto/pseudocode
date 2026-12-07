/*
 * XREFs of ?_ConfirmDialogProc@MessageBoxConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCommand@MessageBoxConfirmation@@AEAA_JH@Z
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z
 */

__int64 __fastcall MessageBoxConfirmation::_ConfirmDialogProc(
        MessageBoxConfirmation *this,
        ConfirmationDlgUtils *a2,
        int a3,
        unsigned __int16 a4)
{
  int v4; // r8d

  v4 = a3 - 272;
  if ( !v4 )
  {
    return MessageBoxConfirmation::OnInitDialog(this, a2);
  }
  if ( v4 == 1 )
  {
    return MessageBoxConfirmation::OnCommand(this, a4);
  }
  return 0LL;
}
