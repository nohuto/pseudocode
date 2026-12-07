/*
 * XREFs of ?GetRenderTargetInfo@CRenderTargetBitmap@@UEBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     ?AttributesMatch@CCachedRealization@CCachedImageProducer@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?EnsureRealizationInternal@CCachedImageProducer@@IEAAJPEAVCDrawingContext@@PEAPEBVCCachedRealization@1@@Z
 *     ?GetDeviceTexture@CCachedImageProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?IsUsableOnTarget@CCachedRealization@CCachedImageProducer@@QEBA_NAEBVRenderTargetInfo@@_N@Z
 *     ?IsUsableOnTargetWithHDRBoost@CBlurredBackdropCache@@CA_NAEBVCDrawListBitmap@@AEBVRenderTargetInfo@@_N@Z
 *     ?RecordUse@CCachedImageProducer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetAdapterLuid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBA?AU_LUID@@XZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderTargetBitmap::GetRenderTargetInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v4)(__int64, __int64); // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v2 + 16) + 120LL);
    if ( v4 == CDeviceTextureTarget::GetRenderTargetInfo )
    {
      IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetAdapterLuid((_QWORD *)(v2 - 240), (_QWORD *)a2);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(v2 - 12);
      *(_DWORD *)(a2 + 12) = *(_DWORD *)(v2 + 40);
      *(_DWORD *)(a2 + 16) = *(_DWORD *)(v2 + 44);
      *(_BYTE *)(a2 + 20) = CDeviceTextureTarget::IsHardwareProtected((CDeviceTextureTarget *)(v2 - 240));
      *(_WORD *)(a2 + 21) = 0;
      *(_BYTE *)(a2 + 23) = 0;
    }
    else
    {
      ((void (__fastcall *)(__int64))v4)(v2 + 16);
    }
  }
  else
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 12) = 0LL;
    *(_BYTE *)(a2 + 20) = 0;
    *(_DWORD *)(a2 + 8) = -2;
    *(_WORD *)(a2 + 21) = 0;
    *(_BYTE *)(a2 + 23) = 0;
  }
  return a2;
}
