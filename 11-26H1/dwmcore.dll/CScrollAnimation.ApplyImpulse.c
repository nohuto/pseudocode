/*
 * XREFs of ?ApplyImpulse@CScrollAnimation@@QEAAXM@Z
 * Callers:
 *     ?ApplyPositionImpulse@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@@Z
 *     ?ApplyPositionImpulse@CInteractionTracker@@AEAA_NAEBUD2DVector3@@@Z
 *     ?ApplyScaleImpulse@CInteractionTracker2@@AEAA_NMAEBUD2DVector2@@@Z
 *     ?ApplyScaleImpulse@CInteractionTracker@@AEAA_NMAEBUD2DVector2@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScrollAnimation::ApplyImpulse(CScrollAnimation *this, float a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 264LL))(this);
  *(float *)(v2 + 64) = a2 + *(float *)(v2 + 64);
}
