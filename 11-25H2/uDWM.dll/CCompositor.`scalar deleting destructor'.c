/*
 * XREFs of ??_GCCompositor@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECCompositor@@O7EAAPEAXI@Z
 * Callees:
 *     ??1CCompositor@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CCompositor *__fastcall CCompositor::`scalar deleting destructor'(CCompositor *this, char a2)
{
  CCompositor::~CCompositor(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x30);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
