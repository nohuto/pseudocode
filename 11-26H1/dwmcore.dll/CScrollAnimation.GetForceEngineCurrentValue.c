/*
 * XREFs of ?GetForceEngineCurrentValue@CScrollAnimation@@QEBAMXZ
 * Callers:
 *     ?GetCurrentValue@CInteractionTracker2@@UEBAMW4ScrollAxis@@@Z
 *     ?GetCurrentValue@CInteractionTracker@@UEBAMW4ScrollAxis@@@Z
 * Callees:
 *     ?GetForceEngineCurrentValue@CMotion@@QEBAMXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CScrollAnimation::GetForceEngineCurrentValue(CScrollAnimation *this)
{
  CMotion *v1; // rax

  v1 = (CMotion *)(*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 264LL))(this);
  return CMotion::GetForceEngineCurrentValue(v1);
}
