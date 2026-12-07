/*
 * XREFs of ?BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CCDBurnFolder::BindToObject(
        __int64 a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const ITEMIDLIST *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CCDBurnFolder::BindToObject((CCDBurnFolder *)(a1 - 16), a2, a3, a4, a5);
}
