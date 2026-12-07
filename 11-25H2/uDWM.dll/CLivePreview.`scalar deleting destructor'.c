/*
 * XREFs of ??_GCLivePreview@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLivePreview@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

void **__fastcall CLivePreview::`scalar deleting destructor'(void **this, __int64 a2, __int64 a3)
{
  char v3; // di

  v3 = a2;
  CLivePreview::~CLivePreview(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0x208);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
