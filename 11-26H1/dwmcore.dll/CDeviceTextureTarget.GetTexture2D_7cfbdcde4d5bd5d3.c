/*
 * XREFs of ?GetTexture2D@CDeviceTextureTarget@@WKI@EAAPEAUID3D11Texture2D@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTexture2D@CDeviceTextureTarget@@UEAAPEAUID3D11Texture2D@@PEAI@Z
 */

struct ID3D11Texture2D *__fastcall CDeviceTextureTarget::GetTexture2D(__int64 a1, unsigned int *a2)
{
  return CDeviceTextureTarget::GetTexture2D((CDeviceTextureTarget *)(a1 - 168), a2);
}
