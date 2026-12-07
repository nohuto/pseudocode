/*
 * XREFs of ??_ECGlobalLightSet@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGlobalLightSet@@EEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBaseObject **__fastcall CGlobalLightSet::`vector deleting destructor'(CBaseObject **this, char a2)
{
  CGlobalLightSet::~CGlobalLightSet(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0x88);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
