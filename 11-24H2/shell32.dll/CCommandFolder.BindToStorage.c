/*
 * XREFs of ?BindToStorage@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CCommandFolder::BindToStorage(
        struct IUnknown **this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CCommandFolder::BindToObject(this, a2, a3, a4, a5);
}
