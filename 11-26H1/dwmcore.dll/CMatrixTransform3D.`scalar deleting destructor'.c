/*
 * XREFs of ??_GCMatrixTransform3D@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CMatrixTransform3D *__fastcall CMatrixTransform3D::`scalar deleting destructor'(CMatrixTransform3D *this, char a2)
{
  *(_QWORD *)this = &CMatrixTransform3D::`vftable';
  CResource::~CResource(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 224LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
