/*
 * XREFs of ??_GCPopInstruction@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPopInstruction@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CPopInstruction *__fastcall CPopInstruction::`scalar deleting destructor'(CPopInstruction *this, char a2)
{
  CPopInstruction::~CPopInstruction(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x10);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
