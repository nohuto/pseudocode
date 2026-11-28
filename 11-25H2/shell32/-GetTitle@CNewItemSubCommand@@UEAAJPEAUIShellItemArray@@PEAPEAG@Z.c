/*
 * XREFs of ?GetTitle@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801AB440
 * Callers:
 *     ?GetTitle@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804E8AF0 (-GetTitle@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::GetTitle(const WCHAR *this, struct IShellItemArray *a2, char **a3)
{
  *a3 = 0LL;
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this + 10, a3);
}
