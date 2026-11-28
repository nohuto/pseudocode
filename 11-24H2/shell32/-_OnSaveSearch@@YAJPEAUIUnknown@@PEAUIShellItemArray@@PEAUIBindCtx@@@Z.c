/*
 * XREFs of ?_OnSaveSearch@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AD6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _OnSaveSearch(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection(a1, 0LL, 4u, (__int64)"savesearch");
}
