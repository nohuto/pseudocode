/*
 * XREFs of ?BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CAppInstanceFolder::BindToStorage(
        __int64 this,
        ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        IUnknown *ppv)
{
  return CAppInstanceFolder::BindToObject(this, a2, a3, a4, ppv);
}
