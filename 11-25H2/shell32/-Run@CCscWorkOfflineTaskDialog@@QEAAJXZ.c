/*
 * XREFs of ?Run@CCscWorkOfflineTaskDialog@@QEAAJXZ @ 0x1804695E4
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180469004 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x180469998 (-_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 *     TaskDialogIndirect @ 0x18058C3CC (TaskDialogIndirect.c)
 */

HRESULT __fastcall CCscWorkOfflineTaskDialog::Run(CCscWorkOfflineTaskDialog *this)
{
  HRESULT result; // eax

  result = CCscWorkOfflineTaskDialog::_Initialize(this);
  if ( result >= 0 )
    return TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)this + 24), 0LL, 0LL, 0LL);
  return result;
}
