/*
 * XREFs of ?ScheduleToRun@CStoryboard@@QEAAXXZ
 * Callers:
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 * Callees:
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 */

void __fastcall CStoryboard::ScheduleToRun(__m128i *this, __int64 a2)
{
  if ( this[1].m128i_i32[2] <= 1u )
  {
    this[1].m128i_i32[2] = 2;
    CStoryboard::_LogStoryboardEvent(this, a2);
  }
}
