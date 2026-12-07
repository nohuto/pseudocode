/*
 * XREFs of ?CopyPixels@CD2DBitmap@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@IIPEAE@Z
 * Callers:
 *     ?Update@CSecondarySysmemBitmap@@QEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CopyPixelsHelper@CBitmap@@SAJW4DXGI_FORMAT@@IIIIPEAEII1@Z
 *     ?CopyTexture2D@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@IAEBUPixelFormatInfo@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVIBitmapDest@@HH@Z
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?HrCreateBitmapFromMemoryEx@@YAJIIAEBUPixelFormatInfo@@IIPEAEPEAUIUnknown@@PEAPEAVIBitmapSource@@@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIBitmapSource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryFastWarpLock@CD2DBitmap@@IEBA_NPEAPEAEPEAI1PEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DBitmap::CopyPixels(__int64 a1, int *a2, unsigned int a3, unsigned int a4, unsigned __int8 *a5)
{
  unsigned int *v8; // rbx
  unsigned int v10; // edx
  _DWORD *v11; // rcx
  unsigned int v12; // r8d
  const struct PixelFormatInfo *v13; // rax
  signed __int32 v14; // eax
  unsigned int v15; // edi
  CSystemMemoryBitmap *v16; // rbx
  __int64 (__fastcall *v17)(CSystemMemoryBitmap *, const struct _GUID *, void **); // rax
  signed __int32 Interface; // eax
  __int64 v19; // rax
  CSystemMemoryBitmap *v20; // rdi
  __int64 v21; // rsi
  struct PixelFormatInfo *v22; // rax
  signed __int32 v23; // eax
  __int64 (__fastcall **v24)(CSystemMemoryBitmap *, const struct _GUID *, void **); // rax
  CSystemMemoryBitmap *v25; // rcx
  unsigned __int8 PixelFormatSize; // al
  int v28; // r10d
  signed __int32 v29; // eax
  CSystemMemoryBitmap *v30; // [rsp+50h] [rbp-21h] BYREF
  unsigned int v31[2]; // [rsp+58h] [rbp-19h] BYREF
  struct IUnknown *v32; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int8 *v33[2]; // [rsp+68h] [rbp-9h] BYREF

  v8 = (unsigned int *)(a2 + 2);
  v32 = 0LL;
  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(a2) && (*v8 > v10 || a2[3] > v12)
    || TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(v11) )
  {
    v15 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0xC3u, 0LL);
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 88) & 0x400000) != 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetImpl'::`2'::impl);
      v15 = -2147024891;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070005, 0xC9u, 0LL);
      return v15;
    }
    v33[0] = 0LL;
    LODWORD(v30) = 0;
    v31[0] = 0;
    if ( CD2DBitmap::TryFastWarpLock((CD2DBitmap *)(a1 - 88), v33, (unsigned int *)&v30, v31, &v32) )
    {
      PixelFormatSize = GetPixelFormatSize(*(_DWORD *)(a1 + 72));
      v28 = (_DWORD)v30 * a2[1] + *a2 * (PixelFormatSize >> 3);
      v29 = CBitmap::CopyPixelsHelper(
              *(_DWORD *)(a1 + 72),
              *v8 - *a2,
              a2[3] - a2[1],
              (unsigned int)v30,
              v31[0] - v28,
              &v33[0][v28],
              a3,
              a4,
              a5);
      v15 = v29;
      if ( v29 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0xE7u, 0LL);
      }
      goto LABEL_16;
    }
    v30 = 0LL;
    v13 = (const struct PixelFormatInfo *)(*(__int64 (__fastcall **)(__int64, unsigned __int8 **))(*(_QWORD *)(a1 - 8)
                                                                                                 + 24LL))(
                                            a1 - 8,
                                            v33);
    v14 = HrCreateBitmapFromMemoryEx(*v8 - *a2, a2[3] - a2[1], v13, a3, a4, a5, 0LL, &v30);
    v15 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0xF3u, 0LL);
      v25 = v30;
      if ( v30 )
      {
        v24 = *(__int64 (__fastcall ***)(CSystemMemoryBitmap *, const struct _GUID *, void **))v30;
LABEL_15:
        ((void (__fastcall *)(CSystemMemoryBitmap *))v24[2])(v25);
      }
    }
    else
    {
      v16 = v30;
      *(_QWORD *)v31 = 0LL;
      v17 = **(__int64 (__fastcall ***)(CSystemMemoryBitmap *, const struct _GUID *, void **))v30;
      if ( v17 == CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>::InternalQueryInterface )
      {
        Interface = CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>::InternalQueryInterface(
                      v30,
                      &GUID_14d094dc_1246_4784_b811_74305a3ecec8,
                      (void **)v31);
      }
      else
      {
        Interface = v17(v30, &GUID_14d094dc_1246_4784_b811_74305a3ecec8, (void **)v31);
      }
      v15 = Interface;
      if ( Interface < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Interface, 0xF6u, 0LL);
      }
      else
      {
        v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 88) + 40LL))(a1 - 88);
        v20 = *(CSystemMemoryBitmap **)v31;
        v21 = v19;
        v22 = (struct PixelFormatInfo *)(*(__int64 (__fastcall **)(__int64, unsigned __int8 **))(*(_QWORD *)(a1 - 8)
                                                                                               + 24LL))(
                                          a1 - 8,
                                          v33);
        v23 = CD3DDevice::CopyTexture2D(
                v21,
                *(struct ID3D11Texture2D **)(a1 + 16),
                *(_DWORD *)(a1 + 144),
                v22,
                a2,
                v20,
                0,
                0);
        v15 = v23;
        if ( v23 >= 0 )
        {
          if ( *(_QWORD *)v31 )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v31 + 16LL))(*(_QWORD *)v31);
          }
          v24 = *(__int64 (__fastcall ***)(CSystemMemoryBitmap *, const struct _GUID *, void **))v16;
          v25 = v16;
          goto LABEL_15;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0xFDu, 0LL);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v31);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v30);
    }
  }
LABEL_16:
  if ( v32 )
  {
    ((void (__fastcall *)(struct IUnknown *))v32->lpVtbl->Release)(v32);
  }
  return v15;
}
