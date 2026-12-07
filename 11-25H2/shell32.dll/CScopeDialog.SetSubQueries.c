/*
 * XREFs of ?SetSubQueries@CScopeDialog@@UEAAJPEAUIShellItemArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z
 */

// attributes: thunk
__int64 __fastcall CScopeDialog::SetSubQueries(struct _DPA **this, struct IShellItemArray *a2)
{
  return CScopeDialog::_InitializeSubQueries(this, a2);
}
