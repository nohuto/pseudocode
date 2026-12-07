/*
 * XREFs of ?GetTexture2D@CDeviceTextureTarget@@UEAAPEAUID3D11Texture2D@@XZ
 * Callers:
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetTexture2D@CDeviceTextureTarget@@WKI@EAAPEAUID3D11Texture2D@@XZ
 * Callees:
 *     <none>
 */

struct ID3D11Texture2D *__fastcall CDeviceTextureTarget::GetTexture2D(CDeviceTextureTarget *this)
{
  if ( *((_BYTE *)this + 218) || *((_BYTE *)this + 217) )
  {
    return (struct ID3D11Texture2D *)*((_QWORD *)this + 4);
  }
  else
  {
    return 0LL;
  }
}
