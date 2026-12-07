/*
 * XREFs of ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 * Callees:
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 */

void __fastcall ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // ecx
  __int64 v9; // r8
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+28h] [rbp-10h]

  v5 = a2;
  v6 = *(_QWORD *)(a1 + 800);
  if ( (*(_BYTE *)(v6 + 6821) & 4) != 0 )
  {
    SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v6, a2, a3, a4, v10, 1u);
  }
  else
  {
    SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v6, a2, a3, a4, v10, 1);
  }
  v8 = 0;
  if ( !*(_BYTE *)(a1 + 776) )
  {
    v8 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 1416) + 2 * v5) >> 13;
  }
  v9 = *(_QWORD *)(a1 + 800);
  v12 = (16 * v8) | 4;
  if ( (*(_BYTE *)(v9 + 6821) & 4) != 0 )
  {
    SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v9, v5, v9, v7, v11, v12);
  }
  else
  {
    SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v9, v5, v9, v7, v11, v12);
  }
}
