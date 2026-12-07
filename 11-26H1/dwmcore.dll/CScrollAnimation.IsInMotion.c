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
  CMotion *v1; // rax

  if ( *((_DWORD *)this + 92) )
  {
    return 1;
  }
  v1 = (CMotion *)(*(__int64 (__fastcall **)(CScrollAnimation *))(*(_QWORD *)this + 264LL))(this);
  return CMotion::IsInMotion(v1);
}
