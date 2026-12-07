/*
 * XREFs of ??_ECReconstructableDrawListEntry_UVxN@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CReconstructableDrawListEntry_UVxN *__fastcall CReconstructableDrawListEntry_UVxN::`vector deleting destructor'(
        CReconstructableDrawListEntry_UVxN *this,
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
      operator delete(this);
    }
  }
  return this;
}
