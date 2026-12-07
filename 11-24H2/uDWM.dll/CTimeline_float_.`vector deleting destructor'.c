/*
 * XREFs of ??_E?$CTimeline@M@@UEAAPEAXI@Z
 * Callers:
 *     ?AdvanceTimelines@CDesktopManager@@AEAAXN@Z
 * Callees:
 *     ??1CTimelineBase@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CIconicAnimatedVisual *__fastcall CTimeline<float>::`vector deleting destructor'(CIconicAnimatedVisual *this, char a2)
{
  CTimelineBase::~CTimelineBase(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x78);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
