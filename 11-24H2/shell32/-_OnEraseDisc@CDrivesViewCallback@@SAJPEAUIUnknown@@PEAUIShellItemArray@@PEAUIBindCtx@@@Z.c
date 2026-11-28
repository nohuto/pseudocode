/*
 * XREFs of ?_OnEraseDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804806E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesViewCallback::_OnEraseDisc(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection((struct IUnknown *)a1[6].lpVtbl, a2, 0, (__int64)"erase");
}
