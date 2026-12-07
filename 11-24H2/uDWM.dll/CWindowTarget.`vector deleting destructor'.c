/*
 * XREFs of ??_ECWindowTarget@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CWindowTarget *__fastcall CWindowTarget::`vector deleting destructor'(CWindowTarget *this, char a2)
{
  CVisual::~CVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x90);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
