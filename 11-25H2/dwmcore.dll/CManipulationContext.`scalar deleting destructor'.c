/*
 * XREFs of ??_GCManipulationContext@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECManipulationContext@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CManipulationContext@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CManipulationContext *__fastcall CManipulationContext::`scalar deleting destructor'(
        CManipulationContext *this,
        char a2)
{
  CManipulationContext::~CManipulationContext(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 144LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
