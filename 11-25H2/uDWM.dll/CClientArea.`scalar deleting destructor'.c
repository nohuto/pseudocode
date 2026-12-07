/*
 * XREFs of ??_GCClientArea@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CClientArea@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CClientArea *__fastcall CClientArea::`scalar deleting destructor'(CClientArea *this, char a2)
{
  CClientArea::~CClientArea(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x98);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
