/*
 * XREFs of ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18046209C
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180462820 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x180461FBC (-GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetOriginURLFromExpandoProperties(struct IShellItem *a1, unsigned __int16 **a2)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  HRESULT NamedPropertyStoreFromPropVariant; // ebx
  const struct _GUID *v6; // rdx
  void *v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  NamedPropertyStoreFromPropVariant = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
                                        a1,
                                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                        &v9);
  if ( NamedPropertyStoreFromPropVariant >= 0 )
  {
    pvar.vt = 0;
    NamedPropertyStoreFromPropVariant = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v9 + 104LL))(
                                          v9,
                                          &PKEY_ExpandoProperties,
                                          &pvar);
    if ( NamedPropertyStoreFromPropVariant >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      NamedPropertyStoreFromPropVariant = GetNamedPropertyStoreFromPropVariant(&pvar, v6, &v8);
      if ( NamedPropertyStoreFromPropVariant >= 0 )
      {
        propvar.vt = 0;
        NamedPropertyStoreFromPropVariant = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 24LL))(
                                              v8,
                                              L"OriginURL",
                                              &propvar);
        if ( NamedPropertyStoreFromPropVariant >= 0 )
          NamedPropertyStoreFromPropVariant = PropVariantToStringAlloc(&propvar, a2);
        PropVariantClear(&propvar);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)NamedPropertyStoreFromPropVariant;
}
