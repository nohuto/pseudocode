/*
 * XREFs of ?Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z
 * Callees:
 *     ?_Initialize@CCscWorkOnlineErrorTaskDialog@@AEAAJXZ
 *     TaskDialogIndirect
 */

HRESULT __fastcall CCscWorkOnlineErrorTaskDialog::Run(CCscWorkOnlineErrorTaskDialog *this)
{
  HRESULT result; // eax

  result = CCscWorkOnlineErrorTaskDialog::_Initialize(this);
  if ( result >= 0 )
  {
    return TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)this + 16), 0LL, 0LL, 0LL);
  }
  return result;
}
