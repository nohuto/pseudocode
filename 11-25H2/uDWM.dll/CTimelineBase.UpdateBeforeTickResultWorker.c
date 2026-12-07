/*
 * XREFs of ?UpdateBeforeTickResultWorker@CTimelineBase@@AEAAX_N@Z
 * Callers:
 *     ?AdvanceTimelines@CDesktopManager@@AEAAXN@Z
 * Callees:
 *     ?JumpToFinalValue@CTimelineBase@@AEAAXXZ
 */

void __fastcall CTimelineBase::UpdateBeforeTickResultWorker(CTimelineBase *this, char a2)
{
  if ( !a2 )
  {
    CTimelineBase::JumpToFinalValue(this);
  }
  *((_BYTE *)this + 73) = 0;
}
