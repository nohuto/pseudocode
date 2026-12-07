/*
 * XREFs of ?GetTransitionVisualSetIndex@CAnimationEngine@@AEAAHI@Z
 * Callers:
 *     ?AddToStoryboard@CAnimationEngine@@AEAAJPEAUIUIAnimationStoryboard2@@IIW4TransformAttribute@1@NNPEAN2IPEAUTA_TIMINGFUNCTION@@W4TransformMode@@22I@Z
 *     ?NotifyAnimationCompleteAndCleanup@CAnimationEngine@@AEAAJI@Z
 *     ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimationEngine::GetTransitionVisualSetIndex(CAnimationEngine *this, int a2)
{
  unsigned int v2; // r9d
  __int64 i; // r8

  v2 = -1;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 16); i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 8 * i) + 16LL) == a2 )
    {
      return (unsigned int)i;
    }
  }
  return v2;
}
