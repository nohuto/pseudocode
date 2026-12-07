/*
 * XREFs of ??_GCDWriteText@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDWriteText@@UEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CDWriteText *__fastcall CDWriteText::`scalar deleting destructor'(CDWriteText *this, char a2)
{
  CDWriteText::~CDWriteText(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(this, (const struct CSecondaryWindowRepresentation *)0x1B0);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
