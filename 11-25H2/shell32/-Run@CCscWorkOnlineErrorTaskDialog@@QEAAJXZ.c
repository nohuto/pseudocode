/*
 * XREFs of ?Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ @ 0x180469614
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180469230 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Initialize@CCscWorkOnlineErrorTaskDialog@@AEAAJXZ @ 0x180469A5C (-_Initialize@CCscWorkOnlineErrorTaskDialog@@AEAAJXZ.c)
 *     TaskDialogIndirect @ 0x18058C3CC (TaskDialogIndirect.c)
 */

HRESULT __fastcall CCscWorkOnlineErrorTaskDialog::Run(CCscWorkOnlineErrorTaskDialog *this)
{
  HRESULT result; // eax

  result = CCscWorkOnlineErrorTaskDialog::_Initialize(this);
  if ( result >= 0 )
    return TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)this + 16), 0LL, 0LL, 0LL);
  return result;
}
