/*
 * XREFs of ?HasImpulse@CScrollAnimation@@QEBA_NXZ
 * Callers:
 *     ?HasImpulse@CInteractionTracker2@@QEBA_NXZ
 *     ?HasImpulse@CInteractionTracker@@QEBA_NXZ
 * Callees:
 *     ?HasImpulse@CMotion@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CScrollAnimation::HasImpulse(CScrollAnimation *this)
{
  CMotion *v1; // rax

  v1 = (CMotion *)(*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 264LL))(this);
  return CMotion::HasImpulse(v1);
}
