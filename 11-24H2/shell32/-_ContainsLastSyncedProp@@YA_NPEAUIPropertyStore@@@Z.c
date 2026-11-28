/*
 * XREFs of ?_ContainsLastSyncedProp@@YA_NPEAUIPropertyStore@@@Z @ 0x180014A38
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180014930 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall _ContainsLastSyncedProp(struct IPropertyStore *a1)
{
  int v2; // ebx
  GUID v4; // [rsp+20h] [rbp-58h] BYREF
  int v5; // [rsp+30h] [rbp-48h]
  struct IPropertyStore *v6; // [rsp+40h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v6 = a1;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  pvar.vt = 0;
  v4 = PKEY_Sync_LastSyncedMessage;
  v5 = 30;
  v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, PROPVARIANT *))a1->lpVtbl->GetValue)(a1, &v4, &pvar);
  if ( v2 >= 0 && !pvar.vt )
    v2 = -2147023728;
  PropVariantClear(&pvar);
  ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->Release)(a1);
  return v2 >= 0;
}
