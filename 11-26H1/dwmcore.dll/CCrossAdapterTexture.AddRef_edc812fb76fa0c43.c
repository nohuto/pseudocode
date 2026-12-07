/*
 * XREFs of ?AddRef@CCrossAdapterTexture@@WHI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDeviceTexture@@UEAAKXZ
 */

__int64 __fastcall CCrossAdapterTexture::AddRef(__int64 a1)
{
  return CDeviceTexture::AddRef((CDeviceTexture *)(a1 - 120));
}
