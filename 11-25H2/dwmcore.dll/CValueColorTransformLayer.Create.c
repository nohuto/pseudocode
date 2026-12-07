/*
 * XREFs of ?Create@CValueColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBUMilColorTransform@@PEAPEAV1@@Z
 * Callers:
 *     ?PushValueColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUMilColorTransform@@@Z
 * Callees:
 *     ??0CExternalLayer@@IEAA@AEBUD2D_POINTANDSIZE_L@@PEAVIRenderTargetBitmap@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CValueColorTransformLayer::Create(
        struct IDeviceTarget *a1,
        const struct D2D_POINTANDSIZE_L *a2,
        const struct MilColorTransform *a3,
        struct CValueColorTransformLayer **a4)
{
  CDeviceTextureTarget *v8; // rax
  signed __int32 Bitmap; // eax
  unsigned int v10; // esi
  CExternalLayer *v11; // rax
  CExternalLayer *v12; // rbx
  struct IRenderTargetBitmap *v14; // [rsp+30h] [rbp-50h] BYREF
  const char *v15; // [rsp+38h] [rbp-48h] BYREF
  int v16; // [rsp+40h] [rbp-40h]
  _BYTE v17[24]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v18[4]; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+64h] [rbp-1Ch]

  *a4 = 0LL;
  (*(void (__fastcall **)(char *, _BYTE *))(*((_QWORD *)a1 + 1) + 24LL))((char *)a1 + 8, v18);
  v14 = 0LL;
  v19 = 1;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v14);
  v8 = (CDeviceTextureTarget *)(*(__int64 (__fastcall **)(struct IDeviceTarget *, _BYTE *))(*(_QWORD *)a1 + 120LL))(
                                 a1,
                                 v17);
  v16 = 48;
  v15 = "DWM Scratch Rendertarget (color transform layer)";
  Bitmap = CExternalLayer::CreateBitmap((__int64)&v15, a2, (struct PixelFormatInfo *)v18, v8, 1, (__int64 *)&v14);
  v10 = Bitmap;
  if ( Bitmap < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bitmap, 0xB1u, 0LL);
  }
  else
  {
    v11 = (CExternalLayer *)operator new(0xE0uLL);
    v12 = v11;
    if ( v11 )
    {
      CExternalLayer::CExternalLayer(v11, a2, v14);
      *(_QWORD *)v12 = &CValueColorTransformLayer::`vftable';
      *(_OWORD *)((char *)v12 + 120) = *(_OWORD *)a3;
      *(_OWORD *)((char *)v12 + 136) = *((_OWORD *)a3 + 1);
      *(_OWORD *)((char *)v12 + 152) = *((_OWORD *)a3 + 2);
      *(_OWORD *)((char *)v12 + 168) = *((_OWORD *)a3 + 3);
      *(_OWORD *)((char *)v12 + 184) = *((_OWORD *)a3 + 4);
      *(_OWORD *)((char *)v12 + 200) = *((_OWORD *)a3 + 5);
      *((_DWORD *)v12 + 54) = *((_DWORD *)a3 + 24);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl);
      *a4 = v12;
    }
    else
    {
      *a4 = 0LL;
      v10 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xB6u, 0LL);
    }
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v14);
  return v10;
}
