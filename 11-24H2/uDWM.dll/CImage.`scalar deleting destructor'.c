/*
 * XREFs of ??_GCImage@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImage@@EEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CImage *__fastcall CImage::`scalar deleting destructor'(CImage *this, char a2)
{
  CImage::~CImage(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x100);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
