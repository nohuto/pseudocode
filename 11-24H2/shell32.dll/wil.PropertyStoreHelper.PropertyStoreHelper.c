/*
 * XREFs of ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z
 *     ?IsRemoteFileFromDataObject@@YA_NPEAUIDataObject@@J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
wil::PropertyStoreHelper *__fastcall wil::PropertyStoreHelper::PropertyStoreHelper(
        wil::PropertyStoreHelper *this,
        struct IPropertyStore *a2)
{
  *(_QWORD *)this = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IPropertyStore *))a2->lpVtbl->AddRef)(a2);
  }
  return this;
}
