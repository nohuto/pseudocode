/*
 * XREFs of ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 * Callers:
 *     ?StDmDeviceIoCompletion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmInvalidateCurrentRegions@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmpSinglePageFindSpace@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KKPEAPEADPEAK@Z
 *     ?StDmRegionRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAK@Z
 * Callees:
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmUpdateRegionsToCompactBitmap@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StSetDataMovementInProgress@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCurrentRegionSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r12d
  __int64 v5; // rsi
  __int64 v6; // rdi
  unsigned int v7; // ebp
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 result; // rax
  unsigned int v13; // ebp
  __int16 v14; // r9
  __int64 v15; // [rsp+60h] [rbp+8h]

  v4 = 0;
  v5 = 2LL * (unsigned int)a2;
  v6 = (unsigned int)a3;
  v7 = a2;
  v9 = *(unsigned int *)(a1 + 16LL * (unsigned int)a2 + 1640);
  if ( (_DWORD)a3 == -1 )
  {
    v11 = 0LL;
    v13 = -1;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 1416);
    ST_STORE<SM_TRAITS>::StSetDataMovementInProgress(a1, a2);
    v4 = 1;
    v10 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v6, v7, 0LL);
    v11 = v10;
    if ( !v10 )
    {
      result = 3221225514LL;
LABEL_24:
      *(_DWORD *)(a1 + 1488) = 0;
      return result;
    }
    if ( v10 == -1 )
    {
      result = 3221226029LL;
      goto LABEL_24;
    }
    v13 = *(_WORD *)(v15 + 2 * v6) & 0x1FFF;
    if ( (*(_WORD *)(v15 + 2 * v6) & 0x1FFF) != 0 )
    {
      result = ST_STORE<SM_TRAITS>::StCompactRegions(a1, v10, v6, v10, v6, 0);
      if ( (int)result < 0 )
      {
        goto LABEL_24;
      }
      *(_DWORD *)(a1 + 1488) = 0;
      v4 = 0;
    }
  }
  *(_DWORD *)(a1 + 8 * v5 + 1640) = -1;
  if ( (_DWORD)v6 != (_DWORD)v9 && (_DWORD)v9 != -1 )
  {
    if ( !*(_BYTE *)(a1 + 776) )
    {
      ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v9, a3, a4);
    }
    v14 = *(_WORD *)(*(_QWORD *)(a1 + 1416) + 2 * v9);
    if ( (v14 & 0x1FFF) != 0 )
    {
      ST_STORE<SM_TRAITS>::StDmUpdateRegionsToCompactBitmap(a1, v9, 0, v14 & 0x1FFF);
    }
    else
    {
      ST_STORE<SM_TRAITS>::StReleaseRegion(a1, v9);
    }
  }
  if ( (_DWORD)v6 != -1 )
  {
    if ( v13 )
    {
      ST_STORE<SM_TRAITS>::StDmUpdateRegionsToCompactBitmap(a1, v6, v13, 0);
    }
    if ( !*(_BYTE *)(a1 + 776) )
    {
      ST_STORE<SM_TRAITS>::StLazyWorkMgrQueueWork(*(_QWORD *)(a1 + 2304), 3, 0x1388u, 0xFFFFFFFE);
    }
  }
  *(_DWORD *)(a1 + 8 * v5 + 1640) = v6;
  result = 0LL;
  *(_DWORD *)(a1 + 8 * v5 + 1644) = v13;
  *(_QWORD *)(a1 + 8 * v5 + 1648) = v11;
  if ( v4 )
  {
    goto LABEL_24;
  }
  return result;
}
