/*
 * XREFs of ??_GCPressTapVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPressTapVisual@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CTimelineBase **__fastcall CPressTapVisual::`scalar deleting destructor'(CTimelineBase **this, char a2)
{
  CPressTapVisual::~CPressTapVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0x170);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
