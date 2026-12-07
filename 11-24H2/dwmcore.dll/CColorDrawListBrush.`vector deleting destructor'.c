/*
 * XREFs of ??_ECColorDrawListBrush@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?Free@CObjectCache@@QEAAXPEAX@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCColorDrawListBrush@@@Z
 */

CColorDrawListBrush *__fastcall CColorDrawListBrush::`vector deleting destructor'(CColorDrawListBrush *this, char a2)
{
  CObjectCache *ObjectCache; // rax

  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 72LL);
    }
    else
    {
      ObjectCache = CThreadContext::GetObjectCache(this);
      CObjectCache::Free(ObjectCache, this);
    }
  }
  return this;
}
