/*
 * XREFs of ??_ECBitmapSource@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBitmapSource@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBitmapSource *__fastcall CBitmapSource::`vector deleting destructor'(CBitmapSource *this, char a2)
{
  CBitmapSource::~CBitmapSource(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x68);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
