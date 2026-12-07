/*
 * XREFs of ??_ECVisualTree@@UEAAPEAXI@Z
 * Callers:
 *     ?Delete@CResource@@IEAAXXZ
 *     ?DestroyDelayDeleteResources@CComposition@@QEAAXXZ
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ??1CVisualTree@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CVisualTree *__fastcall CVisualTree::`vector deleting destructor'(CVisualTree *this, char a2)
{
  CVisualTree::~CVisualTree(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 2632LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
