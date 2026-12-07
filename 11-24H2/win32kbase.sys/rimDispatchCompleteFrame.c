/*
 * XREFs of rimDispatchCompleteFrame
 * Callers:
 *     rimProcessAnyQueuedCompleteFrames
 *     rimProcessCompleteFrame
 * Callees:
 *     rimDispatchCompleteFrames
 *     rimValidateFrameTransition
 */

__int64 __fastcall rimDispatchCompleteFrame(struct RawInputManagerObject *a1, struct RIMDEV *a2, LARGE_INTEGER *a3)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(*((_QWORD *)a2 + 60) + 1080LL);
  if ( v6 )
  {
    rimValidateFrameTransition(v6, (__int64)a3);
  }
  return rimDispatchCompleteFrames(a1, a2, (__int64)a3, a3, a3->LowPart);
}
