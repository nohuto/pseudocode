/*
 * XREFs of ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCColorTransformResource@@PEAPEAV1@@Z
 * Callers:
 *     ?PushColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCColorTransformResource@@@Z
 *     ?PushColorTransformLayerForNode@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCColorTransformResource@@@Z
 * Callees:
 *     ??0CExternalLayer@@IEAA@AEBUD2D_POINTANDSIZE_L@@PEAVIRenderTargetBitmap@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUPixelFormatInfo@@XZ
 *     ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CColorTransformLayer::Create(
        struct IDeviceTarget *a1,
        const struct D2D_POINTANDSIZE_L *a2,
        struct CColorTransformResource *a3,
        struct CColorTransformLayer **a4)
{
  char *v6; // rcx
  _DWORD *(__fastcall *v9)(__int64, _DWORD *); // rax
  __int64 (__fastcall *v10)(__int64, __int64); // rax
  CDeviceTextureTarget *RenderTargetInfo; // rax
  signed __int32 Bitmap; // eax
  struct IRenderTargetBitmap *v13; // rbx
  unsigned int v14; // esi
  CExternalLayer *v15; // rax
  CExternalLayer *v16; // rdi
  struct IRenderTargetBitmap *v18; // [rsp+30h] [rbp-50h] BYREF
  const char *v19; // [rsp+38h] [rbp-48h] BYREF
  int v20; // [rsp+40h] [rbp-40h]
  _BYTE v21[24]; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v22[4]; // [rsp+60h] [rbp-20h] BYREF

  *a4 = 0LL;
  v6 = (char *)a1 + 8;
  v9 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v6 + 24LL);
  if ( v9 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
  {
    IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo((__int64)v6, v22);
  }
  else
  {
    v9((__int64)v6, v22);
  }
  v18 = 0LL;
  v22[1] = 1;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v18);
  v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 120LL);
  if ( v10 == CDeviceTextureTarget::GetRenderTargetInfo )
  {
    RenderTargetInfo = (CDeviceTextureTarget *)CDeviceTextureTarget::GetRenderTargetInfo((__int64)a1, (__int64)v21);
  }
  else
  {
    RenderTargetInfo = (CDeviceTextureTarget *)v10((__int64)a1, (__int64)v21);
  }
  v20 = 48;
  v19 = "DWM Scratch Rendertarget (color transform layer)";
  Bitmap = CExternalLayer::CreateBitmap(
             (__int64)&v19,
             a2,
             (struct PixelFormatInfo *)v22,
             RenderTargetInfo,
             1,
             (__int64 *)&v18);
  v13 = v18;
  v14 = Bitmap;
  if ( Bitmap < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bitmap, 0x1Eu, 0LL);
  }
  else
  {
    v15 = (CExternalLayer *)operator new(0x80uLL);
    v16 = v15;
    if ( v15 )
    {
      CExternalLayer::CExternalLayer(v15, a2, v13);
      *((_QWORD *)v16 + 15) = a3;
      *(_QWORD *)v16 = &CColorTransformLayer::`vftable';
      *a4 = v16;
    }
    else
    {
      *a4 = 0LL;
      v14 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x23u, 0LL);
    }
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v14;
}
