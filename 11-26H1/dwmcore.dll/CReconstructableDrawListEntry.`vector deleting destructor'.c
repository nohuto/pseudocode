/*
 * XREFs of ??_ECReconstructableDrawListEntry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListEntry@@V1@@@SAXPEAX@Z
 */

CReconstructableDrawListEntry *__fastcall CReconstructableDrawListEntry::`vector deleting destructor'(
        CReconstructableDrawListEntry *this,
        char a2)
{
  CReconstructableDrawListEntry::~CReconstructableDrawListEntry(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 104LL);
    }
    else
    {
      CThreadLocalObjectCache<CDrawListEntry,CDrawListEntry>::Free(this);
    }
  }
  return this;
}
