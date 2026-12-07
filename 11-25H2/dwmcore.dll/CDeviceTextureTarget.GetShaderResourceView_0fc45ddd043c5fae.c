/*
 * XREFs of ?GetShaderResourceView@CDeviceTextureTarget@@UEAAPEAUID3D11ShaderResourceView@@XZ
 * Callers:
 *     ?GetShaderResourceView@CDeviceTextureTarget@@WKI@EAAPEAUID3D11ShaderResourceView@@XZ
 * Callees:
 *     ?EnsureShaderResourceView@CD2DBitmap@@IEAAJXZ
 */

struct ID3D11ShaderResourceView *__fastcall CDeviceTextureTarget::GetShaderResourceView(CDeviceTextureTarget *this)
{
  if ( !*((_BYTE *)this + 218) && !*((_BYTE *)this + 217) )
  {
    return 0LL;
  }
  CD2DBitmap::EnsureShaderResourceView((CDeviceTextureTarget *)((char *)this - 72));
  return (struct ID3D11ShaderResourceView *)*((_QWORD *)this + 5);
}
