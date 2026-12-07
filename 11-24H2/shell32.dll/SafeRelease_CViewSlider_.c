/*
 * XREFs of ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z
 * Callers:
 *     ?OnDestroy@ViewControl@@UEAAXXZ
 *     ?UnFreeze@ViewControl@@QEAAXXZ
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ
 */

CViewSlider *__fastcall SafeRelease<CViewSlider>(CViewSlider **a1)
{
  CViewSlider *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CViewSlider *)CViewSlider::Release(result);
  }
  return result;
}
