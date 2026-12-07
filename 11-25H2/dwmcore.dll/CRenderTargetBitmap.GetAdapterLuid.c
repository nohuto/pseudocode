/*
 * XREFs of ?GetAdapterLuid@CRenderTargetBitmap@@UEBA?AU_LUID@@XZ
 * Callers:
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?ValidateRenderTargetInfo@CRenderTargetBitmap@@IEBAJAEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?GetAdapterLuid@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EBA?AU_LUID@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct _LUID __fastcall CRenderTargetBitmap::GetAdapterLuid(CRenderTargetBitmap *this, _QWORD *a2)
{
  __int64 v2; // rcx
  void (*v4)(void); // rax

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    v4 = *(void (**)(void))(*(_QWORD *)v2 + 64LL);
    if ( (char *)v4 == (char *)IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetAdapterLuid )
    {
      IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetAdapterLuid(v2, a2);
    }
    else
    {
      v4();
    }
  }
  else
  {
    *a2 = 0LL;
  }
  return (struct _LUID)a2;
}
