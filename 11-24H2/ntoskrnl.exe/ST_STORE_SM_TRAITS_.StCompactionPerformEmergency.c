/*
 * XREFs of ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StSetDataMovementInProgress@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 *     KiQueryUnbiasedInterruptTime
 *     MmStoreDecommitVirtualMemory
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactionPerformEmergency(__int64 a1, __int64 a2)
{
  int v2; // ebx
  int v4; // ebp
  int v5; // r12d
  unsigned int v6; // r13d
  __int64 v7; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  _WORD *v11; // r14
  _WORD *v12; // r15
  _WORD *v13; // rbx
  _DWORD *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned int v17; // r11d
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  unsigned int v24; // r9d
  __int64 v25; // rbx
  int v27; // [rsp+70h] [rbp+8h]
  unsigned __int64 v28; // [rsp+78h] [rbp+10h]
  _WORD *v29; // [rsp+80h] [rbp+18h]

  v2 = *(_DWORD *)(a1 + 784);
  v27 = v2;
  v4 = 0;
  ST_STORE<SM_TRAITS>::StSetDataMovementInProgress(a1, a2);
  ST_STORE<SM_TRAITS>::StDmLazyRegionsWorker(a1, 0, 0LL);
  v5 = 0;
  v6 = (unsigned int)(v2 - 4096) >> 4;
  LOBYTE(v7) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v7);
  v9 = *(_QWORD *)(a1 + 1416);
  v10 = UnbiasedInterruptTime;
  v28 = UnbiasedInterruptTime;
  v11 = (_WORD *)(v9 + 2LL * *(unsigned int *)(a1 + 1480));
  v29 = v11;
  v12 = (_WORD *)(v9 + 2LL * *(unsigned int *)(a1 + 856));
  while ( 2 )
  {
    v13 = v11;
    if ( v11 >= v12 )
    {
      goto LABEL_27;
    }
    do
    {
      v14 = *(_DWORD **)(a1 + 800);
      v15 = (unsigned int)(v14[1862] + v14[1732]);
      if ( (_DWORD)v15 + v14[1733] )
      {
        if ( (v5 & 3) == 0 )
        {
          if ( v5 )
          {
            LOBYTE(v15) = 1;
            v16 = KiQueryUnbiasedInterruptTime(v15);
            if ( v16 - v10 >= (-(__int64)(v17 < 0x40) & 0x4C4B40uLL) + 5000000 )
            {
              break;
            }
          }
        }
      }
      if ( (*v13 & 0x1FFF) == 0 || (*v13 & 0x1FFFu) > v6 )
      {
        goto LABEL_25;
      }
      v18 = ((__int64)v13 - *(_QWORD *)(a1 + 1416)) >> 1;
      if ( !SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), v18) )
      {
        if ( *(_BYTE *)(a1 + 776) )
        {
          v19 = 0LL;
        }
        else
        {
          v19 = (unsigned __int16)*v13 >> 13;
        }
        if ( (_DWORD)v18 == *(_DWORD *)(a1 + 16 * v19 + 1640) )
        {
          goto LABEL_24;
        }
        ++v5;
        if ( (int)ST_STORE<SM_TRAITS>::StCompactRegions(a1, 0LL, v18, 0LL, v18, 0) >= 0 )
        {
          goto LABEL_22;
        }
        if ( (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1, 2, 0LL) != 2 )
        {
          break;
        }
        v20 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v18, 0, 1LL);
        if ( v20 )
        {
          if ( v20 != -1 )
          {
            if ( (int)ST_STORE<SM_TRAITS>::StCompactRegions(a1, v20, v18, v20, v18, 0) < 0 )
            {
              NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
            }
            ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v18, v21, v22);
LABEL_22:
            v23 = *(_QWORD *)(*(_QWORD *)(a1 + 800) + 7032LL);
            if ( *(__int64 *)(v23 + 8LL * (unsigned int)v18) >= 0 )
            {
              v24 = (16 * (*v13 & 0x1FFF) + 4095) & 0xFFFFF000;
              MmStoreDecommitVirtualMemory(
                v24 + (*(_QWORD *)(v23 + 8LL * (unsigned int)v18) & 0x7FFFFFFFFFFF0000LL),
                v27 - v24);
            }
            goto LABEL_24;
          }
        }
      }
      v4 = 1;
LABEL_24:
      v10 = v28;
LABEL_25:
      ++v13;
    }
    while ( v13 < v12 );
    v11 = v29;
    v10 = v28;
LABEL_27:
    if ( v13 == v12 )
    {
      if ( v11 != *(_WORD **)(a1 + 1416) )
      {
        v12 = v11;
        v29 = *(_WORD **)(a1 + 1416);
        v11 = v29;
        continue;
      }
      LODWORD(v25) = 0;
    }
    else
    {
      v25 = ((__int64)v13 - *(_QWORD *)(a1 + 1416)) >> 1;
    }
    break;
  }
  *(_DWORD *)(a1 + 1480) = v25;
  *(_DWORD *)(a1 + 1488) = 0;
  return v4 != 0 ? 0xC000022D : 0;
}
