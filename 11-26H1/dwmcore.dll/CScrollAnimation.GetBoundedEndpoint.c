/*
 * XREFs of ?GetBoundedEndpoint@CScrollAnimation@@QEBAMXZ
 * Callers:
 *     ?GetBoundedEndpoint@CInteractionTracker2@@UEBAMW4ScrollAxis@@@Z
 *     ?GetBoundedEndpoint@CInteractionTracker@@UEBAMW4ScrollAxis@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CScrollAnimation::GetBoundedEndpoint(CScrollAnimation *this)
{
  float *v1; // rax

  v1 = (float *)(*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 264LL))(this);
  return fminf(fmaxf(v1[21], v1[22]), v1[15]);
}
