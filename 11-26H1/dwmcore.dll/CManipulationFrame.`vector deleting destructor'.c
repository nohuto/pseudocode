/*
 * XREFs of ??_ECManipulationFrame@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CManipulationFrame *__fastcall CManipulationFrame::`vector deleting destructor'(CManipulationFrame *this, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 616LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
