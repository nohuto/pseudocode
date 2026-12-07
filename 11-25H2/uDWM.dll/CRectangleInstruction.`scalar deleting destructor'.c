/*
 * XREFs of ??_GCRectangleInstruction@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRectangleInstruction@@EEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBaseObject **__fastcall CRectangleInstruction::`scalar deleting destructor'(CBaseObject **this, char a2)
{
  CRectangleInstruction::~CRectangleInstruction(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0x30);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
