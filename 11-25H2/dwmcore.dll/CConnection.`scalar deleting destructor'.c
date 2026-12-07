/*
 * XREFs of ??_GCConnection@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnection@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

void **__fastcall CConnection::`scalar deleting destructor'(void **this, char a2)
{
  CConnection::~CConnection(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 48LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
