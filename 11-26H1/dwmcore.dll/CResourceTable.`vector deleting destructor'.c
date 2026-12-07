/*
 * XREFs of ??_ECResourceTable@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResourceTable@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

volatile signed __int32 **__fastcall CResourceTable::`vector deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CResourceTable::~CResourceTable(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 80LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
