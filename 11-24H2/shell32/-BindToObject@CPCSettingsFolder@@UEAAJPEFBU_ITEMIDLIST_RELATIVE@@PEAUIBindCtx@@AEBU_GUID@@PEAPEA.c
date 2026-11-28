/*
 * XREFs of ?BindToObject@CPCSettingsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BE600
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 */

__int64 __fastcall CPCSettingsFolder::BindToObject(
        CPCSettingsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  __int64 v5; // r9
  __int64 v6; // r10

  *a5 = 0LL;
  if ( _(a4, &IID_IPropertyStore) )
    return CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList(v6, v5);
  else
    return 2147500034LL;
}
