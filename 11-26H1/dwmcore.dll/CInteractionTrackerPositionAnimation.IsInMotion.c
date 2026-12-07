/*
 * XREFs of ?IsInMotion@CInteractionTrackerPositionAnimation@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTrackerBase@@XZ
 *     ?IsInMotion@CScrollAnimation@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CInteractionTrackerPositionAnimation::IsInMotion(CInteractionTrackerPositionAnimation *this)
{
  char v2; // di
  struct CInteractionTrackerBase *InteractionTracker; // rax
  unsigned __int64 v5; // rbx

  v2 = 0;
  if ( CScrollAnimation::IsInMotion(this) )
  {
    return 1;
  }
  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  v5 = *((_QWORD *)this + 41);
  if ( (*(__int64 (__fastcall **)(struct CInteractionTrackerBase *, __int64))(*(_QWORD *)InteractionTracker + 408LL))(
         InteractionTracker,
         2LL) > v5 )
  {
    return 1;
  }
  return v2;
}
