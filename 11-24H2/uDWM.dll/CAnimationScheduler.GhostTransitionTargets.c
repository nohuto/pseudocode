/*
 * XREFs of ?GhostTransitionTargets@CAnimationScheduler@@QEAAXHW4DWMTRANSITION_TARGET@@@Z
 * Callers:
 *     ?OnEndTransitionRequest@CSlideOutCharm@@UEAAJXZ
 * Callees:
 *     ?GhostTargets@CStoryboard@@QEAAXW4DWMTRANSITION_TARGET@@@Z
 */

void __fastcall CAnimationScheduler::GhostTransitionTargets(__int64 a1)
{
  __int64 i; // rbx
  __int64 v3; // rcx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 40); i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * i);
    if ( *(_DWORD *)(v3 + 24) == 3 && *(_DWORD *)(v3 + 72) == 71 )
    {
      CStoryboard::GhostTargets(v3);
    }
  }
}
