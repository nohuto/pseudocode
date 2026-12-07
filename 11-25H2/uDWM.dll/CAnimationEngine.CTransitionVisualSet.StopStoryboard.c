/*
 * XREFs of ?StopStoryboard@CTransitionVisualSet@CAnimationEngine@@QEAAXXZ
 * Callers:
 *     ?Cleanup@CAnimationEngine@@QEAAXXZ
 *     ?NotifyAnimationCompleteAndCleanupByIndex@CAnimationEngine@@AEAAJH@Z
 *     ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 * Callees:
 *     ?OnStoryboardEnd@CAnimatedTransitionVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimationEngine::CTransitionVisualSet::StopStoryboard(CAnimationEngine::CTransitionVisualSet *this)
{
  __int64 i; // rbx
  CAnimatedTransitionVisual *v3; // rcx
  void (*v4)(void); // rax

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 5); i = (unsigned int)(i + 1) )
  {
    v3 = **(CAnimatedTransitionVisual ***)(*((_QWORD *)this + 5) + 8 * i);
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 8LL);
    if ( (char *)v4 == (char *)CAnimatedTransitionVisual::OnStoryboardEnd )
    {
      CAnimatedTransitionVisual::OnStoryboardEnd(v3);
    }
    else
    {
      v4();
    }
  }
  *((_BYTE *)this + 49) = 1;
}
