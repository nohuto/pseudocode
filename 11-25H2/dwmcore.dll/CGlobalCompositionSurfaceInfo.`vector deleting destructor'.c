/*
 * XREFs of ??_ECGlobalCompositionSurfaceInfo@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGlobalCompositionSurfaceInfo@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CGlobalCompositionSurfaceInfo *__fastcall CGlobalCompositionSurfaceInfo::`vector deleting destructor'(
        CGlobalCompositionSurfaceInfo *this,
        char a2)
{
  CGlobalCompositionSurfaceInfo::~CGlobalCompositionSurfaceInfo(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 472LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
