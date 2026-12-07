/*
 * XREFs of ?Block@CStoryboard@@QEAAXXZ
 * Callers:
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callees:
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 */

void __fastcall CStoryboard::Block(__m128i *this, __int64 a2)
{
  this[1].m128i_i32[2] = 1;
  CStoryboard::_LogStoryboardEvent(this, a2);
}
