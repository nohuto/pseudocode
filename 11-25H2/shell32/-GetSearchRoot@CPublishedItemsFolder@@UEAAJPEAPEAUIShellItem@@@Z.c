/*
 * XREFs of ?GetSearchRoot@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180457330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItemsFolder::GetSearchRoot(LPCITEMIDLIST *this, struct IShellItem **a2)
{
  return SHCreateItemFromIDList(this[11], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
}
