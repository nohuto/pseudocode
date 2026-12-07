/*
 * XREFs of ??_GCAtlasButton@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAtlasButton@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CAtlasButton *__fastcall CAtlasButton::`scalar deleting destructor'(CAtlasButton *this, char a2)
{
  CAtlasButton::~CAtlasButton(this);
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
