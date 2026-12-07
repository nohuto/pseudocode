/*
 * XREFs of ?GetTexture2D@CDeviceTextureTarget@@WKI@EAAPEAUID3D11Texture2D@@XZ
 * Callers:
 *     ?CopyFrontToBackBuffer@COverlaySwapChain@@UEAAJXZ
 *     ?GetPlaneResourceDesc@CDDisplaySwapChainBuffer@@UEBAJPEAUDWM_PLANE_RESOURCE_DESC@@@Z
 * Callees:
 *     ?GetTexture2D@CDeviceTextureTarget@@UEAAPEAUID3D11Texture2D@@XZ
 */

struct ID3D11Texture2D *__fastcall CDeviceTextureTarget::GetTexture2D(__int64 a1)
{
  return CDeviceTextureTarget::GetTexture2D((CDeviceTextureTarget *)(a1 - 168));
}
