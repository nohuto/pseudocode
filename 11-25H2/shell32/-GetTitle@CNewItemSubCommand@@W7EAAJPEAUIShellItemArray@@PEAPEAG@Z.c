/*
 * XREFs of ?GetTitle@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804E8AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::GetTitle(__int64 a1, struct IShellItemArray *a2, char **a3)
{
  return CNewItemSubCommand::GetTitle((const WCHAR *)(a1 - 8), a2, a3);
}
