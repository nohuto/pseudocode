/*
 * XREFs of ??_GCD3DDevice@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECD3DDevice@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CD3DDevice@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CD3DDevice *__fastcall CD3DDevice::`scalar deleting destructor'(CD3DDevice *this, char a2)
{
  CD3DDevice::~CD3DDevice(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 2464LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
