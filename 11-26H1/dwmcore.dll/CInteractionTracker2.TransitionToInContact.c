/*
 * XREFs of ?TransitionToInContact@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?NotifyActiveManipulationUpdated@CInteractionTracker2@@UEAAXPEAVCManipulation@@@Z
 * Callees:
 *     ?BoostCompositorClock@CInteractionTracker2@@AEAAX_N@Z
 *     ?EnsureInteractionAnimations@CInteractionTracker2@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::TransitionToInContact(CInteractionTracker2 *this)
{
  int v1; // edx

  v1 = *((_DWORD *)this + 22);
  if ( !v1 || (unsigned int)(v1 - 2) <= 1 )
  {
    CInteractionTracker2::BoostCompositorClock(this, 1);
    (*(void (__fastcall **)(CInteractionTracker2 *, _QWORD))(*(_QWORD *)this + 432LL))(this, 0LL);
    CInteractionTracker2::EnsureInteractionAnimations((struct CComposition **)this);
    (*(void (__fastcall **)(CInteractionTracker2 *, __int64))(*(_QWORD *)this + 448LL))(this, 1LL);
  }
}
