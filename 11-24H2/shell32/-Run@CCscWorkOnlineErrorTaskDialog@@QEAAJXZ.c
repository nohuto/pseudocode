/*
 * XREFs of ?Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ @ 0x18045D5D4
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18045D1F0 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Initialize@CCscWorkOnlineErrorTaskDialog@@AEAAJXZ @ 0x18045DA1C (-_Initialize@CCscWorkOnlineErrorTaskDialog@@AEAAJXZ.c)
 *     TaskDialogIndirect @ 0x18057BE1C (TaskDialogIndirect.c)
 */

HRESULT __fastcall CCscWorkOnlineErrorTaskDialog::Run(CCscWorkOnlineErrorTaskDialog *this)
{
  HRESULT result; // eax

  result = CCscWorkOnlineErrorTaskDialog::_Initialize(this);
  if ( result >= 0 )
    return TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)this + 16), 0LL, 0LL, 0LL);
  return result;
}
