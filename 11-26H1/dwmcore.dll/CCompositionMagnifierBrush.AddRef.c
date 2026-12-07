/*
 * XREFs of ?AddRef@CCompositionMagnifierBrush@@WEI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDeviceTexture@@UEAAKXZ
 */

__int64 __fastcall CCompositionMagnifierBrush::AddRef(__int64 a1)
{
  return CDeviceTexture::AddRef((CDeviceTexture *)(a1 - 72));
}
