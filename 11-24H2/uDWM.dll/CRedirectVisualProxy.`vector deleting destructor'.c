/*
 * XREFs of ??_ECRedirectVisualProxy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVisualProxy@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CRedirectVisualProxy *__fastcall CRedirectVisualProxy::`vector deleting destructor'(
        CRedirectVisualProxy *this,
        char a2)
{
  CVisualProxy::~CVisualProxy(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x20);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
