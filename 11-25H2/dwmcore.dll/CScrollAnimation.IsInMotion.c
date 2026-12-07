/*
 * XREFs of ?IsInMotion@CScrollAnimation@@UEBA_NXZ
 * Callers:
 *     ?IsInMotion@CInteractionTrackerPositionAnimation@@UEBA_NXZ
 * Callees:
 *     ?IsInMotion@CMotion@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CScrollAnimation::IsInMotion(CScrollAnimation *this)
{
  CMotion *v2; // rax

  if ( *((_DWORD *)this + 102) )
  {
    return 1;
  }
  v2 = (CMotion *)(*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 312LL))(this);
  return CMotion::IsInMotion(v2);
}
