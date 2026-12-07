/*
 * XREFs of ??_GCAccent@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccent@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CAccent *__fastcall CAccent::`scalar deleting destructor'(CAccent *this, char a2)
{
  CAccent::~CAccent(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x230);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
