/*
 * XREFs of ??_GCReconstructableDrawListEntry_UVx0@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?Free@CObjectCache@@QEAAXPEAX@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCReconstructableDrawListEntry_UVx0@@@Z
 */

CReconstructableDrawListEntry_UVx0 *__fastcall CReconstructableDrawListEntry_UVx0::`scalar deleting destructor'(
        CReconstructableDrawListEntry_UVx0 *this,
        char a2)
{
  struct CReconstructableDrawListEntry_UVx0 *v4; // rcx
  CObjectCache *ObjectCache; // rax

  CReconstructableDrawListEntry::~CReconstructableDrawListEntry(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 104LL);
    }
    else
    {
      ObjectCache = CThreadContext::GetObjectCache(v4);
      CObjectCache::Free(ObjectCache, this);
    }
  }
  return this;
}
