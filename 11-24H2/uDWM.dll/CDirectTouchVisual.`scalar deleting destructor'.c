/*
 * XREFs of ??_GCDirectTouchVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDirectTouchVisual@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CBaseObject **__fastcall CDirectTouchVisual::`scalar deleting destructor'(CBaseObject **this, __int64 a2, __int64 a3)
{
  char v3; // di

  v3 = a2;
  CDirectTouchVisual::~CDirectTouchVisual(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 4) != 0 )
    {
      CIconicAnimatedVisual::OnSizeChanged(
        (CIconicAnimatedVisual *)this,
        (const struct CSecondaryWindowRepresentation *)0x180);
    }
    else
    {
      DefaultHeap::Free(this);
    }
  }
  return this;
}
