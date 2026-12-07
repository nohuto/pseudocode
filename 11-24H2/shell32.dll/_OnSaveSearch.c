/*
 * XREFs of ?_OnSaveSearch@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z
 */

__int64 __fastcall _OnSaveSearch(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection(a1, 0LL, 4, (__int64)"savesearch");
}
