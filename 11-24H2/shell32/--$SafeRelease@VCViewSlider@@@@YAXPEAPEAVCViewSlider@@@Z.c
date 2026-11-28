/*
 * XREFs of ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x1803605A0
 * Callers:
 *     ?OnDestroy@ViewControl@@UEAAXXZ @ 0x1803613B0 (-OnDestroy@ViewControl@@UEAAXXZ.c)
 *     ?UnFreeze@ViewControl@@QEAAXXZ @ 0x180361EF4 (-UnFreeze@ViewControl@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x18018B8B8 (-Release@CViewSlider@@QEAAKXZ.c)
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
