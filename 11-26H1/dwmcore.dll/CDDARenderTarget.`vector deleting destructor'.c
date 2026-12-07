/*
 * XREFs of ??_ECDDARenderTarget@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDDARenderTarget@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CDDARenderTarget *__fastcall CDDARenderTarget::`vector deleting destructor'(CDDARenderTarget *this, char a2)
{
  CDDARenderTarget::~CDDARenderTarget(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 2480LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
