/*
 * XREFs of ??_ECProjectionBorderVisualShim@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProjectionBorderVisualShim@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CProjectionBorderVisualShim *__fastcall CProjectionBorderVisualShim::`vector deleting destructor'(
        CProjectionBorderVisualShim *this,
        char a2)
{
  CProjectionBorderVisualShim::~CProjectionBorderVisualShim(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0xD8);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
