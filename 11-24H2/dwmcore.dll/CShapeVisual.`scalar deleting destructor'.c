/*
 * XREFs of ??_GCShapeVisual@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CShapeVisual *__fastcall CShapeVisual::`scalar deleting destructor'(CShapeVisual *this, char a2)
{
  CVisual::~CVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 680LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
