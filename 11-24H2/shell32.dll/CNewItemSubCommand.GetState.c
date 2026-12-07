/*
 * XREFs of ?GetState@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetState@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 */

__int64 __fastcall CNewItemSubCommand::GetState(__int64 a1, struct IShellItemArray *a2, __int64 a3, unsigned int *a4)
{
  return CCopyMoveToItem::GetState((CCopyMoveToItem *)(a1 - 8), a2, a3, a4);
}
