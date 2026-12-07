/*
 * XREFs of ??_GCCaptureBorderVisual@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCaptureBorderVisual@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CCaptureBorderVisual *__fastcall CCaptureBorderVisual::`scalar deleting destructor'(
        CCaptureBorderVisual *this,
        char a2)
{
  CCaptureBorderVisual::~CCaptureBorderVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x110);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
