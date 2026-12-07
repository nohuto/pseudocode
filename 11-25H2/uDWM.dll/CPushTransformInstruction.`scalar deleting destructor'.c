/*
 * XREFs of ??_GCPushTransformInstruction@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPushTransformInstruction@@EEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CPushTransformInstruction *__fastcall CPushTransformInstruction::`scalar deleting destructor'(
        CPushTransformInstruction *this,
        char a2)
{
  CPushTransformInstruction::~CPushTransformInstruction(this);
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
