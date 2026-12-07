/*
 * XREFs of ??_EObserver@CProcessAttributionManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Observer@CProcessAttributionManager@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CProcessAttributionManager **__fastcall CProcessAttributionManager::Observer::`vector deleting destructor'(
        CProcessAttributionManager **this,
        char a2)
{
  CProcessAttributionManager::Observer::~Observer(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 40LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
