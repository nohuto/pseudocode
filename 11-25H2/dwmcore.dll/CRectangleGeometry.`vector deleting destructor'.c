/*
 * XREFs of ??_ECRectangleGeometry@@UEAAPEAXI@Z
 * Callers:
 *     ?Delete@CResource@@IEAAXXZ
 *     ?DestroyDelayDeleteResources@CComposition@@QEAAXXZ
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ??1CGeometry@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

struct CResource **__fastcall CRectangleGeometry::`vector deleting destructor'(struct CResource **this, char a2)
{
  CGeometry::~CGeometry(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 200LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
