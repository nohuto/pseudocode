/*
 * XREFs of ?HasActiveInertiaForce@CScrollAnimation@@QEBA_NXZ
 * Callers:
 *     ?GetCurrentValue@CInteractionTracker2@@UEBAMW4ScrollAxis@@@Z
 *     ?GetCurrentValue@CInteractionTracker@@UEBAMW4ScrollAxis@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CScrollAnimation::HasActiveInertiaForce(CScrollAnimation *this)
{
  return *(_QWORD *)((*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 264LL))(this) + 24) != 0LL;
}
