/*
 * XREFs of ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 * Callers:
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 * Callees:
 *     KeSetEvent
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     SmpFpReleaseResource
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  void *v12; // rbp

  v6 = a2;
  v7 = *(_QWORD *)(a1 + 7032);
  v8 = *(_QWORD *)(v7 + 8 * v6);
  v9 = v8 & (-(__int64)((a6 & 4) != 0) - 2);
  *(_QWORD *)(v7 + 8 * v6) = v9;
  if ( (v9 & 2) == 0 && (v9 & 1) == 0 )
  {
    v10 = a1 + 7464;
    v11 = v8 & 0xFFFFFFFFFFFFFFF8uLL;
    v12 = *(void **)(v11 + 24);
    if ( *(struct _KTHREAD **)(a1 + 7576) == KeGetCurrentThread()
      && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a1 + 7464), 5, *(_QWORD *)(v11 + 24)) )
    {
      MmUnmapReservedMapping(v12, 'mRms', (PMDL)v11);
      if ( !*(_BYTE *)(v10 + 94) )
      {
        _InterlockedExchange64((volatile __int64 *)(v10 + 112), 0LL);
        KeSetEvent((PRKEVENT)(v10 + 8), 0, 0);
      }
    }
    else
    {
      MmUnmapLockedPages(v12, (PMDL)v11);
    }
  }
}
