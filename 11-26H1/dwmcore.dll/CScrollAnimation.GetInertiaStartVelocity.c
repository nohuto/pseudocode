/*
 * XREFs of ?GetInertiaStartVelocity@CScrollAnimation@@QEBAMXZ
 * Callers:
 *     ?CalculateInertiaCallbackValues@CInteractionTracker2@@EEAA?AUInertiaCallbackValues@@XZ
 *     ?CalculateInertiaCallbackValues@CInteractionTracker@@EEAA?AUInertiaCallbackValues@@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CScrollAnimation::GetInertiaStartVelocity(CScrollAnimation *this)
{
  return *(float *)((*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 264LL))(this) + 72);
}
