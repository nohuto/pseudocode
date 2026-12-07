/*
 * XREFs of ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CMergedFolder::BindToObject(
        __int64 a1,
        const ITEMIDLIST *a2,
        const ITEMIDLIST *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CMergedFolder::BindToObject((struct IShellFolder *)(a1 - 16), a2, a3, a4, a5);
}
