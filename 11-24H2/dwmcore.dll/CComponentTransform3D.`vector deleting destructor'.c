/*
 * XREFs of ??_ECComponentTransform3D@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CComponentTransform3D *__fastcall CComponentTransform3D::`vector deleting destructor'(
        CComponentTransform3D *this,
        char a2)
{
  CResource::~CResource(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 304LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
