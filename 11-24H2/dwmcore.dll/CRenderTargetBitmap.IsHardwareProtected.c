/*
 * XREFs of ?IsHardwareProtected@CRenderTargetBitmap@@UEBA_NXZ
 * Callers:
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?ValidateRenderTargetInfo@CRenderTargetBitmap@@IEBAJAEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?IsHardwareProtected@CDeviceTextureTarget@@UEBA_NXZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@WPA@EBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CRenderTargetBitmap::IsHardwareProtected(CRenderTargetBitmap *this)
{
  CDeviceTextureTarget *v1; // rcx
  char v2; // bl
  __int64 (*v3)(void); // rax
  char IsHardwareProtected; // al

  v1 = (CDeviceTextureTarget *)*((_QWORD *)this + 5);
  v2 = 0;
  if ( v1 )
  {
    v3 = *(__int64 (**)(void))(*(_QWORD *)v1 + 56LL);
    if ( (char *)v3 == (char *)CDeviceTextureTarget::IsHardwareProtected )
    {
      IsHardwareProtected = CDeviceTextureTarget::IsHardwareProtected((__int64)v1);
    }
    else if ( (char *)v3 == (char *)CDeviceTextureTarget::IsHardwareProtected )
    {
      IsHardwareProtected = CDeviceTextureTarget::IsHardwareProtected(v1);
    }
    else
    {
      IsHardwareProtected = v3();
    }
    if ( IsHardwareProtected )
    {
      return 1;
    }
  }
  return v2;
}
