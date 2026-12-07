/*
 * XREFs of ??_ECAccentTransition@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAccentTransition@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CAccentTransition@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CAccentTransition *__fastcall CAccentTransition::`vector deleting destructor'(CAccentTransition *this, char a2)
{
  CAccentTransition::~CAccentTransition(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x28);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
