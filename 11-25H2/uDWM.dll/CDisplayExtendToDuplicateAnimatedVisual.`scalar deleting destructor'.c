/*
 * XREFs of ??_GCDisplayExtendToDuplicateAnimatedVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayExtendToDuplicateAnimatedVisual@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CDisplayExtendToDuplicateAnimatedVisual *__fastcall CDisplayExtendToDuplicateAnimatedVisual::`scalar deleting destructor'(
        CDisplayExtendToDuplicateAnimatedVisual *this,
        char a2)
{
  CDisplayExtendToDuplicateAnimatedVisual::~CDisplayExtendToDuplicateAnimatedVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x1C8);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
