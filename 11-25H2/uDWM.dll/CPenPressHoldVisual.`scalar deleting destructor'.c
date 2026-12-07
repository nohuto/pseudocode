/*
 * XREFs of ??_GCPenPressHoldVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenPressHoldVisual@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CPenPressHoldVisual *__fastcall CPenPressHoldVisual::`scalar deleting destructor'(CPenPressHoldVisual *this, char a2)
{
  CPenPressHoldVisual::~CPenPressHoldVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x148);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
