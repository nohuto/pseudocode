/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800183B0
 * Callers:
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1801C30B0 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180346FE0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180017D2C (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IPropertyStore_GetUnknown @ 0x1800186D0 (IPropertyStore_GetUnknown.c)
 *     CreateHBITMAPFromStream @ 0x180018744 (CreateHBITMAPFromStream.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$GetThumbnailInternalPropStoreLeak@PEAVCPropertyThumbnailHandler@@AEBK@PropertyThumbnailHandlerTelemetry@@SAX$$QEAPEAVCPropertyThumbnailHandler@@AEBK@Z @ 0x1803466FC (--$GetThumbnailInternalPropStoreLeak@PEAVCPropertyThumbnailHandler@@AEBK@PropertyThumbnailHandle.c)
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180346EEC (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v6; // rdi
  char *v7; // rbx
  __int64 v8; // r8
  int HBITMAPFromStream; // ebx
  __int64 v10; // r8
  int (__fastcall *v12)(__int64, void *, __int64); // rbx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  struct IPropertyStore *v17; // rcx
  struct IPropertyStore *v18; // rcx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, struct IShellItem **); // rbx
  struct IShellItem *v21; // rcx
  struct IPropertyStore *v22; // [rsp+40h] [rbp-29h] BYREF
  CPropertyThumbnailHandler *v23; // [rsp+48h] [rbp-21h] BYREF
  struct IShellItem *v24; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT v25; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = *((_QWORD *)this + 8);
  if ( !v6 )
    return 2147549183LL;
  v22 = 0LL;
  v7 = (char *)this + 104;
  if ( !*((_DWORD *)this + 30) && IsEqualGUID((const GUID *)((char *)this + 104), &PKEY_Null.fmtid) )
  {
    v12 = *(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v6 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    if ( v12(v6, &unk_1806593E0, 3LL) >= 0 )
    {
      memset(&v25, 0, sizeof(v25));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v22->lpVtbl->GetValue)(
             v22,
             &PKEY_Thumbnail,
             &v25) >= 0
        && v25.vt )
      {
        HBITMAPFromStream = CreateThumbnailFromClipboardProperty(&v25, *(struct tagSIZE *)((char *)this + 72), a2);
        PropVariantClear(&v25);
      }
      else
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        if ( (int)IPropertyStore_GetUnknown(v22, &PKEY_ThumbnailStream, v13, &v23) < 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          HBITMAPFromStream = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v22->lpVtbl->GetValue)(
                                v22,
                                &PKEY_ImageParsingName,
                                &pvar);
          if ( HBITMAPFromStream >= 0 )
          {
            v24 = 0LL;
            v19 = *((_QWORD *)this + 8);
            v20 = *(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v19 + 32LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            HBITMAPFromStream = v20(v19, &v24);
            if ( HBITMAPFromStream >= 0 )
              HBITMAPFromStream = CreateHBITMAPFromParsingNames(v22, v24, &pvar, (unsigned int *)this + 18, 0, a2, a3);
            v21 = v24;
            if ( v24 )
            {
              v24 = 0LL;
              ((void (__fastcall *)(struct IShellItem *))v21->lpVtbl->Release)(v21);
            }
          }
          PropVariantClear(&pvar);
        }
        else
        {
          HBITMAPFromStream = CreateHBITMAPFromStream(v23, *((_QWORD *)this + 9), v14, a2);
        }
        v15 = (__int64)v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      goto LABEL_15;
    }
LABEL_29:
    HBITMAPFromStream = -2147467263;
    goto LABEL_16;
  }
  if ( (*(int (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v6 + 80LL))(v6, v7, 1LL) < 0 )
    goto LABEL_29;
  v23 = 0LL;
  HBITMAPFromStream = IPropertyStore_GetUnknown(v22, v7, v8, &v23);
  if ( HBITMAPFromStream >= 0 )
    HBITMAPFromStream = CreateHBITMAPFromStream(v23, *((_QWORD *)this + 9), v10, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_15:
  if ( HBITMAPFromStream < 0 )
    goto LABEL_29;
LABEL_16:
  v16 = 0;
  v17 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    v16 = ((__int64 (__fastcall *)(struct IPropertyStore *))v17->lpVtbl->Release)(v17);
  }
  LODWORD(v24) = v16;
  if ( v16 )
  {
    v23 = this;
    PropertyThumbnailHandlerTelemetry::GetThumbnailInternalPropStoreLeak<CPropertyThumbnailHandler *,unsigned long const &>(
      &v23,
      &v24);
  }
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)HBITMAPFromStream;
}
