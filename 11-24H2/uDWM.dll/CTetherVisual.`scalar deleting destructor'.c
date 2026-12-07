/*
 * XREFs of ??_GCTetherVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTetherVisual@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBaseObject **__fastcall CTetherVisual::`scalar deleting destructor'(CBaseObject **this, char a2)
{
  CTetherVisual::~CTetherVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0x180);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
