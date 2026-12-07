/*
 * XREFs of ??_ECHolographicManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECHolographicManager@@G7EAAPEAXI@Z
 * Callees:
 *     ??1CHolographicManager@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CHolographicManager *__fastcall CHolographicManager::`vector deleting destructor'(CHolographicManager *this, char a2)
{
  CHolographicManager::~CHolographicManager(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 248LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
