/*
 * XREFs of ??_ECLineGeometry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGeometry@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

struct CResource **__fastcall CLineGeometry::`vector deleting destructor'(struct CResource **this, char a2)
{
  CGeometry::~CGeometry(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 152LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
