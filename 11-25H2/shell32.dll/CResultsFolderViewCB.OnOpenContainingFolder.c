/*
 * XREFs of ?OnOpenContainingFolder@CResultsFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ
 */

// attributes: thunk
__int64 __fastcall CResultsFolderViewCB::OnOpenContainingFolder(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return CResultsFolderViewCB::OpenContainingFolder((CResultsFolderViewCB *)a1);
}
