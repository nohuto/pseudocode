/*
 * XREFs of ?Release@CPassthroughEffect@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRadialGradientEffect@@UEAAKXZ
 */

__int64 __fastcall CPassthroughEffect::Release(__int64 a1)
{
  return CRadialGradientEffect::Release(a1 - 16);
}
