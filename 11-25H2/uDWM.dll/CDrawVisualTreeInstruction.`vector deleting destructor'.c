/*
 * XREFs of ??_ECDrawVisualTreeInstruction@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDrawVisualTreeInstruction@@EEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CDrawVisualTreeInstruction *__fastcall CDrawVisualTreeInstruction::`vector deleting destructor'(
        CDrawVisualTreeInstruction *this,
        char a2)
{
  CDrawVisualTreeInstruction::~CDrawVisualTreeInstruction(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x18);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
