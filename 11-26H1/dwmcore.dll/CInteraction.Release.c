/*
 * XREFs of ?Release@CInteraction@@WEI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CProjectedShadowCaster@@UEAAKXZ
 */

__int64 __fastcall CInteraction::Release(__int64 a1)
{
  return CProjectedShadowCaster::Release((CProjectedShadowCaster *)(a1 - 72));
}
