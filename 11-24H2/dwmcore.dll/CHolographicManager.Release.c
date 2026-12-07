/*
 * XREFs of ?Release@CHolographicManager@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSpectreCallbackRenderer@@UEAAKXZ
 */

__int64 __fastcall CHolographicManager::Release(__int64 a1)
{
  return CSpectreCallbackRenderer::Release((CSpectreCallbackRenderer *)(a1 - 8));
}
