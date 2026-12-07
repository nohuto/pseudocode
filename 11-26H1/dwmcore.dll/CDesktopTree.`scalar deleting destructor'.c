/*
 * XREFs of ??_GCDesktopTree@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDesktopTree@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CDesktopTree *__fastcall CDesktopTree::`scalar deleting destructor'(CDesktopTree *this, char a2)
{
  CDesktopTree::~CDesktopTree(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 4920LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
