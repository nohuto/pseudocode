/*
 * XREFs of ??_ECLegacyVisualCaptureRenderTarget@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CLegacyVisualCaptureRenderTarget *__fastcall CLegacyVisualCaptureRenderTarget::`vector deleting destructor'(
        CLegacyVisualCaptureRenderTarget *this,
        char a2)
{
  CResource::~CResource(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 72LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
