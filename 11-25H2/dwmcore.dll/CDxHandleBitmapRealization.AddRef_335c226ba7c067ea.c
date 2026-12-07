/*
 * XREFs of ?AddRef@CDxHandleBitmapRealization@@WBFI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CProjectedShadowReceiver@@UEAAKXZ
 */

__int64 __fastcall CDxHandleBitmapRealization::AddRef(__int64 a1)
{
  return CProjectedShadowReceiver::AddRef((CProjectedShadowReceiver *)(a1 - 344));
}
