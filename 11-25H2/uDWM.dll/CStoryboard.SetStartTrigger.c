/*
 * XREFs of ?SetStartTrigger@CStoryboard@@QEAAXPEAVCAnimationTriggerProxy@@@Z
 * Callers:
 *     ?_SetStoryboardTriggerForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callees:
 *     ?SetStartTrigger@CAnimatedTransitionVisual@@UEAAJPEAVCAnimationTriggerProxy@@@Z
 */

void __fastcall CStoryboard::SetStartTrigger(CStoryboard *this, struct CAnimationTriggerProxy *a2)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 30); i = (unsigned int)(i + 1) )
  {
    CAnimatedTransitionVisual::SetStartTrigger(
      *(CAnimatedTransitionVisual **)(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * i) + 40LL),
      a2);
  }
}
