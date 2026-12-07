/*
 * XREFs of ?AddRef@CCompositionDynamicTexture@@WFA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDeviceTexture@@UEAAKXZ
 */

__int64 __fastcall CCompositionDynamicTexture::AddRef(__int64 a1)
{
  return CDeviceTexture::AddRef((CDeviceTexture *)(a1 - 80));
}
