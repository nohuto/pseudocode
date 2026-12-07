/*
 * XREFs of ?StSetDataMovementInProgress@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmReuseCurrentRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_CURRENT_REGION@1@@Z
 * Callees:
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 */

void __fastcall ST_STORE<SM_TRAITS>::StSetDataMovementInProgress(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // eax
  __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 800);
  if ( (*(_BYTE *)(v2 + 6821) & 4) != 0 )
  {
    v4 = StLockAcquireExclusive((struct VLOCK *)(v2 + 6848));
    ++*(_QWORD *)(v2 + 6864);
    *(_DWORD *)(v2 + 6856) = v4;
  }
  *(_DWORD *)(a1 + 1488) = 1;
  v5 = *(_QWORD *)(a1 + 800);
  if ( (*(_BYTE *)(v5 + 6821) & 4) != 0 )
  {
    StLockReleaseExclusive(v5 + 6848, a2);
  }
}
