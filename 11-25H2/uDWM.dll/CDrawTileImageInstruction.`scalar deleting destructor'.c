/*
 * XREFs of ??_GCDrawTileImageInstruction@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDrawTileImageInstruction@@EEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CDrawTileImageInstruction *__fastcall CDrawTileImageInstruction::`scalar deleting destructor'(
        CDrawTileImageInstruction *this,
        char a2)
{
  CDrawTileImageInstruction::~CDrawTileImageInstruction(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x38);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
