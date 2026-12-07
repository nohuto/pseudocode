/*
 * XREFs of ??_E?$CTimeline@I@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTimelineBase@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CIconicAnimatedVisual *__fastcall CTimeline<unsigned int>::`vector deleting destructor'(
        CIconicAnimatedVisual *this,
        char a2)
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
