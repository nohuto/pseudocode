/*
 * XREFs of ??_ECSolidRectangleInstruction@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSolidRectangleInstruction@@EEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CSolidRectangleInstruction *__fastcall CSolidRectangleInstruction::`vector deleting destructor'(
        CSolidRectangleInstruction *this,
        char a2)
{
  CSolidRectangleInstruction::~CSolidRectangleInstruction(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x30);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
