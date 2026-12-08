/*
 * XREFs of GetRelatedPropertyValue
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetPropertyValue
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetRelatedPropertyValue(
        __int64 *a1,
        struct IPropertyDescriptionRelatedPropertyInfo *a2,
        __int64 a3,
        _QWORD *a4,
        _DWORD *a5)
{
  int PropertyValue; // ebx
  struct IUnknown *v9; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( a5 )
  {
    *a5 = 0;
  }
  v9 = 0LL;
  PropertyValue = ((__int64 (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, __int64, GUID *, struct IUnknown **))a2->lpVtbl->GetRelatedProperty)(
                    a2,
                    a3,
                    &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                    &v9);
  if ( PropertyValue >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    PropertyValue = GetPropertyValue((struct IPropertyStoreCache *)a1, v9, &pvar);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = ((__int64 (__fastcall *)(struct IUnknown *, PROPVARIANT *, _QWORD, _QWORD *))v9->lpVtbl[7].AddRef)(
                        v9,
                        &pvar,
                        0LL,
                        a4);
      if ( a5 )
      {
        ((void (__fastcall *)(struct IUnknown *, __int64, _DWORD *))v9->lpVtbl[2].Release)(v9, 1LL, a5);
      }
    }
    PropVariantClear(&pvar);
  }
  if ( v9 )
  {
    ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)PropertyValue;
}
