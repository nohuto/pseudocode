/*
 * XREFs of ?_RecycleAbandonedStoryboards@CAnimationScheduler@@AEAAXXZ
 * Callers:
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 *     ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 *     ?OnEndTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEAVCStoryboard@@@Z
 * Callees:
 *     ?RemoveAt@?$DynArray@PEAVCStoryboard@@$0A@@@QEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimationScheduler::_RecycleAbandonedStoryboards(CAnimationScheduler *this)
{
  __int64 v1; // rbx
  _DWORD *v3; // rsi

  v1 = 0LL;
  while ( (unsigned int)v1 < *((_DWORD *)this + 10) )
  {
    v3 = *(_DWORD **)(*((_QWORD *)this + 2) + 8 * v1);
    if ( v3[6] == 4 )
    {
      DynArray<CStoryboard *,0>::RemoveAt((__int64 *)this + 2, v1);
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 80LL))(v3);
    }
    else
    {
      v1 = (unsigned int)(v1 + 1);
    }
  }
}
