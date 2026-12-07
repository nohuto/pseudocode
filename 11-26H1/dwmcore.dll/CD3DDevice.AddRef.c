/*
 * XREFs of ?AddRef@CD3DDevice@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CProjectedShadowReceiver@@UEAAKXZ
 */

__int64 __fastcall CD3DDevice::AddRef(__int64 a1)
{
  return CProjectedShadowReceiver::AddRef((CProjectedShadowReceiver *)(a1 - 16));
}
