/*
 * XREFs of ??_GCPathGeometry@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPathGeometry@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CPolygonBuilder **__fastcall CPathGeometry::`scalar deleting destructor'(CPolygonBuilder **this, char a2)
{
  CPathGeometry::~CPathGeometry(this);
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
