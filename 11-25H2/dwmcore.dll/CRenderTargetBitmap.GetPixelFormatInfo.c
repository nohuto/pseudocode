/*
 * XREFs of ?GetPixelFormatInfo@CRenderTargetBitmap@@UEBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     ?RenderLayer@CColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBA?AUPixelFormatInfo@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderTargetBitmap::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64); // rax

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    v4 = v2 + 8;
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v2 + 8) + 24LL);
    if ( (char *)v5 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
    {
      IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v4, (_DWORD *)a2);
    }
    else
    {
      v5(v4);
    }
  }
  else
  {
    *(_DWORD *)a2 = 0;
    *(_QWORD *)(a2 + 4) = 3LL;
  }
  return a2;
}
