/*
 * XREFs of ??_ECMicaSystemBackdropVisual@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSystemBackdropVisual@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CMicaSystemBackdropVisual *__fastcall CMicaSystemBackdropVisual::`vector deleting destructor'(
        CMicaSystemBackdropVisual *this,
        char a2)
{
  CSystemBackdropVisual::~CSystemBackdropVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0xD0);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
