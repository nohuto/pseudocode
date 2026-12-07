/*
 * XREFs of ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 * Callers:
 *     ?EnsureBitmap@CD2DBitmap@@IEAAJXZ
 *     ?EnsureShaderResourceView@CD2DBitmap@@IEAAJXZ
 *     ?GetCachedBitmap@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetCachedTexture@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetD2DBitmap@CDxHandleYUVBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetD2DBitmap@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetDeviceTexture@CDxHandleBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CDxHandleYUVBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CSectionBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CWICBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?Create@CStockBitmapProducer@@SAJAEBU_D3DCOLORVALUE@@PEAPEAVIBitmapResource@@@Z
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ModuleFailFastForHRESULT
 */

struct IBitmapResource *__fastcall CComposition::GetStockBlackBitmap(CComposition *this)
{
  struct CComposition *v1; // rbx
  signed __int32 v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = g_pComposition;
  if ( !*((_QWORD *)g_pComposition + 95) )
  {
    wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)g_pComposition + 95);
    v3 = CStockBitmapProducer::Create(&_xmm, (struct IBitmapResource **)v1 + 95);
    if ( v3 < 0 )
    {
      ModuleFailFastForHRESULT(v3, retaddr);
    }
  }
  return (struct IBitmapResource *)*((_QWORD *)v1 + 95);
}
