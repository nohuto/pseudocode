/*
 * XREFs of ??1?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAA@XZ @ 0x1801B434C
 * Callers:
 *     ??1?$CDPA@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAA@XZ @ 0x1801E4F14 (--1-$CDPA@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::~CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
