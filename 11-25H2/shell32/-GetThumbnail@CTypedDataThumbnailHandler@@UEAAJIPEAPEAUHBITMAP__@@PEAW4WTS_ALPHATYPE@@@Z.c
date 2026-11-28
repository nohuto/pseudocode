/*
 * XREFs of ?GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18034E960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800F442C (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180194E60 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTypedDataThumbnailHandler::GetThumbnail(
        CTypedDataThumbnailHandler *this,
        unsigned int a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, const PROPERTYKEY *, __int64, _QWORD, GUID *, struct IPropertyStore **); // rbx
  int v10; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, struct IShellItem **); // rbx
  unsigned int v14[2]; // [rsp+40h] [rbp-29h] BYREF
  struct IPropertyStore *v15; // [rsp+48h] [rbp-21h] BYREF
  struct IShellItem *v16; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF

  *a3 = 0LL;
  *a4 = WTSAT_UNKNOWN;
  v15 = 0LL;
  v8 = *((_QWORD *)this + 3);
  v9 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v8 + 80LL);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v15);
  v10 = v9(v8, &PKEY_ImageParsingName, 1LL, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v15);
  if ( v10 >= 0 )
  {
    pvar.vt = 0;
    v10 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v15->lpVtbl->GetValue)(
            v15,
            &PKEY_ImageParsingName,
            &pvar);
    if ( v10 >= 0 )
    {
      v16 = 0LL;
      v11 = *((_QWORD *)this + 3);
      v12 = *(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v11 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      v10 = v12(v11, &v16);
      if ( v10 >= 0 )
      {
        v14[0] = a2;
        v14[1] = a2;
        v10 = CreateHBITMAPFromParsingNames(v15, v16, &pvar, v14, 3, a3, a4);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
    PropVariantClear(&pvar);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v15);
  return (unsigned int)v10;
}
