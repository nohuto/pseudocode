/*
 * XREFs of ?Run@CCscWorkOfflineTaskDialog@@QEAAJXZ @ 0x18045D5A4
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18045CFC4 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x18045D958 (-_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 *     TaskDialogIndirect @ 0x18057BE1C (TaskDialogIndirect.c)
 */

HRESULT __fastcall CCscWorkOfflineTaskDialog::Run(CCscWorkOfflineTaskDialog *this)
{
  HRESULT result; // eax

  result = CCscWorkOfflineTaskDialog::_Initialize(this);
  if ( result >= 0 )
    return TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)this + 24), 0LL, 0LL, 0LL);
  return result;
}
