/*
 * XREFs of ?StDmReuseCurrentRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_CURRENT_REGION@1@@Z
 * Callers:
 *     ?StDmpSinglePageFindSpace@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KKPEAPEADPEAK@Z
 * Callees:
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StSetDataMovementInProgress@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmReuseCurrentRegion(__int64 a1, unsigned int *a2)
{
  unsigned int v4; // edi
  int v5; // ecx
  __int64 result; // rax

  v4 = *(_WORD *)(*(_QWORD *)(a1 + 1416) + 2LL * *a2) & 0x1FFF;
  ST_STORE<SM_TRAITS>::StSetDataMovementInProgress(a1, (__int64)a2);
  if ( (*(_DWORD *)(a1 + 776) & 0x20000) != 0 && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), *a2)
    || (v5 = *(_DWORD *)(a1 + 816), v4 >= (unsigned int)(3 * v5) >> 2)
    || v4 >= v5 - *(_DWORD *)(a1 + 820) + 1 )
  {
    result = 3221225599LL;
  }
  else
  {
    result = ST_STORE<SM_TRAITS>::StCompactRegions(a1, *((_QWORD *)a2 + 1), *a2, *((_QWORD *)a2 + 1), *a2, 0);
    if ( (int)result >= 0 )
    {
      a2[1] = v4;
    }
  }
  *(_DWORD *)(a1 + 1488) = 0;
  return result;
}
