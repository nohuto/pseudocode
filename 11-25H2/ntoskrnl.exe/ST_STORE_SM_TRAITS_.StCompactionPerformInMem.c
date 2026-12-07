/*
 * XREFs of ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 * Callers:
 *     ?StCompactionWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?StCompactionFindEmptiest@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@KKK@Z
 *     ?StCompactionPickPriority@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@K1K@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StSetDataMovementInProgress@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactionPerformInMem(__int64 a1, int a2, int a3)
{
  __int64 v6; // rbp
  unsigned int v7; // r9d
  __int64 v8; // r14
  __int64 v9; // rsi
  unsigned int Emptiest; // eax
  unsigned int v11; // r12d
  __int64 v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // ebx
  __int64 v17; // rax
  unsigned int v18; // r13d
  _WORD **v19; // r12
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v25; // [rsp+34h] [rbp-174h]
  _WORD *v26; // [rsp+38h] [rbp-170h]
  _OWORD v27[2]; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int16 *v28[32]; // [rsp+60h] [rbp-148h] BYREF

  memset_0(v28, 0, sizeof(v28));
  v6 = 0LL;
  v7 = *(_DWORD *)(a1 + 816) - *(_DWORD *)(a1 + 820) + 1;
  memset(v27, 0, sizeof(v27));
  v8 = 0LL;
  LODWORD(v9) = -1;
  Emptiest = ST_STORE<SM_TRAITS>::StCompactionFindEmptiest(a1, (char *)v28, 0x20u, v7, a3);
  v11 = ST_STORE<SM_TRAITS>::StCompactionPickPriority(a1, v28, Emptiest, v27);
  v12 = (__int64)(*(_QWORD *)&v27[0] - *(_QWORD *)(a1 + 1416)) >> 1;
  v25 = v11;
  ST_STORE<SM_TRAITS>::StSetDataMovementInProgress(a1, v13);
  if ( (*(_DWORD *)(a1 + 776) & 0x20000) != 0 && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), v12) )
  {
    goto LABEL_3;
  }
  v17 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v12, 0, 32LL);
  v8 = v17;
  if ( v17 )
  {
    if ( v17 == -1 )
    {
      v8 = 0LL;
LABEL_3:
      v16 = -1073740024;
      goto LABEL_23;
    }
    v16 = ST_STORE<SM_TRAITS>::StCompactRegions(a1, v17, v12, v17, v12, a2);
    if ( v16 >= 0 )
    {
      v18 = 1;
      if ( v11 > 1 )
      {
        v19 = (_WORD **)v27 + 1;
        while ( 1 )
        {
          v26 = *v19;
          v9 = ((__int64)*v19 - *(_QWORD *)(a1 + 1416)) >> 1;
          if ( _bittest((const signed __int32 *)(a1 + 776), 0x11u)
            && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), v9) )
          {
            v16 = -1073740024;
            v6 = 0LL;
            goto LABEL_23;
          }
          v20 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v9, 0, 32LL);
          v6 = v20;
          if ( !v20 )
          {
            goto LABEL_5;
          }
          if ( v20 == -1 )
          {
            break;
          }
          if ( _bittest((const signed __int32 *)(a1 + 776), 0x11u)
            && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), v12) )
          {
            goto LABEL_3;
          }
          v16 = ST_STORE<SM_TRAITS>::StCompactRegions(a1, v6, v9, v8, v12, a2);
          if ( (*v26 & 0x1FFF) != 0 )
          {
            ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v12, v21, v22);
            v8 = v6;
            LODWORD(v12) = v9;
            v6 = 0LL;
          }
          else
          {
            ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v9, v21, v22);
            v6 = 0LL;
            ST_STORE<SM_TRAITS>::StReleaseRegion(a1, v9);
          }
          if ( v16 < 0 )
          {
            goto LABEL_23;
          }
          ++v18;
          ++v19;
          if ( v18 >= v25 )
          {
            goto LABEL_22;
          }
        }
        v6 = 0LL;
        goto LABEL_3;
      }
LABEL_22:
      v16 = 0;
    }
  }
  else
  {
LABEL_5:
    v16 = -1073741739;
  }
LABEL_23:
  *(_DWORD *)(a1 + 1488) = 0;
  if ( v8 )
  {
    ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v12, v14, v15);
  }
  if ( v6 )
  {
    ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v9, v14, v15);
  }
  return (unsigned int)v16;
}
