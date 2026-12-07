/*
 * XREFs of ??_GCThumbnailTransition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThumbnailTransition@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CThumbnailTransition *__fastcall CThumbnailTransition::`scalar deleting destructor'(
        CThumbnailTransition *this,
        char a2)
{
  CThumbnailTransition::~CThumbnailTransition(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x28);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
