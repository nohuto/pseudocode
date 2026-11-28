/*
 * XREFs of ?GetToolTip@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804E8840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::GetToolTip(__int64 a1, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CNewItemSubCommand::GetDescription((CNewItemSubCommand *)(a1 - 8), a2, a3);
}
