/*
 * XREFs of ?OnOpenVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A8E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OnOpenVerb(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return OnVerb(a1, a2, a3, "open");
}
