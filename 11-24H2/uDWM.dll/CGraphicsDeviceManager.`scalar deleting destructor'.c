/*
 * XREFs of ??_GCGraphicsDeviceManager@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGraphicsDeviceManager@@MEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 */

CGraphicsDeviceManager *__fastcall CGraphicsDeviceManager::`scalar deleting destructor'(
        CGraphicsDeviceManager *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // di

  v3 = a2;
  CGraphicsDeviceManager::~CGraphicsDeviceManager(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 4) != 0 )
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
