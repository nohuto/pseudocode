/*
 * XREFs of ??_GCGlobalSurfaceManager@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECGlobalSurfaceManager@@OBA@EAAPEAXI@Z
 *     ??_ECGlobalSurfaceManager@@OJI@EAAPEAXI@Z
 * Callees:
 *     ??1CGlobalSurfaceManager@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CGlobalSurfaceManager *__fastcall CGlobalSurfaceManager::`scalar deleting destructor'(
        CGlobalSurfaceManager *this,
        char a2)
{
  CGlobalSurfaceManager::~CGlobalSurfaceManager(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 528LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
