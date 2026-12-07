/*
 * XREFs of ?IsValid@CD2DBitmap@@UEBAJXZ
 * Callers:
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateSubResourceTextureTarget@CDeviceTextureTarget@@UEBAJIPEAPEAVIDeviceTextureTarget@@@Z
 *     ?IsValid@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsValid@CD2DBitmap@@WEI@EBAJXZ
 *     ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 *     ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NUD2D_SIZE_U@@@Z
 * Callees:
 *     ?GetDevice@CD2DContext@@QEBAPEAVCD3DDevice@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DBitmap::IsValid(CD2DBitmap *this)
{
  __int64 (*v1)(void); // rax
  struct CD3DDevice *Device; // rax

  if ( !*((_QWORD *)this + 13) )
  {
    return 2291674892LL;
  }
  v1 = *(__int64 (**)(void))(*(_QWORD *)this + 40LL);
  if ( (char *)v1 == (char *)CD2DResource::GetDevice )
  {
    Device = CD2DContext::GetDevice(*(CD2DContext **)(*((_QWORD *)this + 5) + 24LL));
  }
  else
  {
    Device = (struct CD3DDevice *)v1();
  }
  return *((_DWORD *)Device + 278) != 0 ? 0x8898008D : 0;
}
