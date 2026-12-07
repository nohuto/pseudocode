/*
 * XREFs of ?IsInMotion@CInteractionTrackerPositionAnimation@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?IsInMotion@CScrollAnimation@@UEBA_NXZ
 */

char __fastcall CInteractionTrackerPositionAnimation::IsInMotion(CInteractionTrackerPositionAnimation *this)
{
  char v2; // bl
  CInteractionTracker *InteractionTracker; // rax
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = 0;
  if ( CScrollAnimation::IsInMotion(this) )
  {
    return 1;
  }
  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  if ( CInteractionTracker::AreInteractionAnimationsAlive(InteractionTracker) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v6 + 328) + 368LL);
  }
  if ( v5 > *((_QWORD *)this + 46) )
  {
    return 1;
  }
  return v2;
}
