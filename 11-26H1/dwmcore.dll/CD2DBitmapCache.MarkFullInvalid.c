/*
 * XREFs of ?MarkFullInvalid@CD2DBitmapCache@@QEAAXXZ
 * Callers:
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?MarkFullDirty@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@UEAAXXZ
 *     ?MarkFullDirty@CColorKeyBitmapRealization@@UEAAXXZ
 *     ?MarkFullDirty@CDxHandleStereoBitmapRealization@@UEAAXXZ
 *     ?MarkFullDirty@CRenderTargetBitmap@@UEAAXXZ
 *     ?MarkFullDirty@CWICBitmapRealization@@UEAAXXZ
 *     ?VideoProcessorBlt@CDecodeBitmap@@UEAAJPEAUID3D11Texture2D@@IW4DXGI_COLOR_SPACE_TYPE@@AEBUtagRECT@@W4_D3DDDI_ROTATION@@PEAUDXGI_HDR_METADATA_HDR10@@2@Z
 *     ?VPBltToDecodeBitmap@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callees:
 *     ?SetRectangle@CRegion@@QEAAXAEBUMilRectU@@@Z
 */

void __fastcall CD2DBitmapCache::MarkFullInvalid(CD2DBitmapCache *this)
{
  __int64 v1; // rax
  int v2; // r9d
  int v3; // r10d
  int v4; // r11d
  int v5; // edi
  _DWORD *v6; // rdx
  __int64 v7; // rdi
  __int64 i; // rbx

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    v2 = *(_DWORD *)(v1 + 24);
    v3 = *(_DWORD *)(v1 + 32);
    if ( v2 >= v3 || (v4 = *(_DWORD *)(v1 + 36), v5 = *(_DWORD *)(v1 + 28), v5 >= v4) )
    {
      **(_DWORD **)(v1 + 40) = 0;
    }
    else
    {
      v6 = *(_DWORD **)(v1 + 40);
      *v6 = 2;
      v6[1] = v2;
      v6[2] = v3;
      v6[3] = v5;
      v6[4] = 16;
      v6[7] = v2;
      v6[8] = v3;
      v6[5] = v4;
      v6[6] = 16;
    }
  }
  v7 = *((_QWORD *)this + 7);
  for ( i = *((_QWORD *)this + 6); i != v7; i += 8LL )
  {
    CRegion::SetRectangle(
      (CRegion *)(*(_QWORD *)(*(_QWORD *)i + 8LL) + 256LL),
      (const struct MilRectU *)(*(_QWORD *)(*(_QWORD *)i + 8LL) + 240LL));
  }
}
