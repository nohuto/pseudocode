/*
 * XREFs of ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x180367B30
 * Callers:
 *     ?OnDestroy@ViewControl@@UEAAXXZ @ 0x180368940 (-OnDestroy@ViewControl@@UEAAXXZ.c)
 *     ?UnFreeze@ViewControl@@QEAAXXZ @ 0x180369484 (-UnFreeze@ViewControl@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180183E48 (-Release@CViewSlider@@QEAAKXZ.c)
 */

CViewSlider *__fastcall SafeRelease<CViewSlider>(CViewSlider **a1)
{
  CViewSlider *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CViewSlider *)CViewSlider::Release(result);
  return result;
}
