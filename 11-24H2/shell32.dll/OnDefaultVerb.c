/*
 * XREFs of ?OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z
 */

__int64 __fastcall OnDefaultVerb(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return OnVerb(a1, a2, a3, 0LL);
}
