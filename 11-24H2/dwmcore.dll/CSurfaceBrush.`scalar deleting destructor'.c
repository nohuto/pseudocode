/*
 * XREFs of ??_GCSurfaceBrush@@MEAAPEAXI@Z
 * Callers:
 *     ?Delete@CResource@@IEAAXXZ
 *     ?DestroyDelayDeleteResources@CComposition@@QEAAXXZ
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ??1CSurfaceBrush@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CSurfaceBrush *__fastcall CSurfaceBrush::`scalar deleting destructor'(CSurfaceBrush *this, char a2)
{
  CSurfaceBrush::~CSurfaceBrush(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 208LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
