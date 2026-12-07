/*
 * XREFs of ?TransitionToInContact@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?NotifyActiveManipulationUpdated@CInteractionTracker@@UEAAXPEAVCManipulation@@@Z
 * Callees:
 *     ?BoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 *     ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::TransitionToInContact(CInteractionTracker *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 22);
  if ( !v1 || (unsigned int)(v1 - 2) <= 1 )
  {
    CInteractionTracker::BoostCompositorClock(this, 1u);
    (*(void (__fastcall **)(CInteractionTracker *, _QWORD))(*(_QWORD *)this + 432LL))(this, 0LL);
    CInteractionTracker::EnsureInteractionAnimations((struct CComposition **)this);
    (*(void (__fastcall **)(CInteractionTracker *, __int64))(*(_QWORD *)this + 448LL))(this, 1LL);
  }
}
