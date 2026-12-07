/*
 * XREFs of ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 * Callees:
 *     ?SmStAllocatePhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 *     ?SmStAllocateVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?SmStMapRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEADPEAU1@KKKK@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmUpdateRegionLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     KiQueryUnbiasedInterruptTime
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StMapAndLockRegion(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v4; // r14d
  __int64 v5; // rsi
  int v6; // r15d
  __int64 v7; // rbx
  __int64 v9; // rcx
  int VirtualRegion; // eax
  __int64 v11; // rbx
  int v12; // edx
  char *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  int v17; // edx
  __int64 v18; // rcx
  int v20; // [rsp+20h] [rbp-28h]
  int v21; // [rsp+28h] [rbp-20h]

  v4 = 0;
  v5 = a2;
  v6 = a4;
  v7 = a3;
  if ( (*(_WORD *)(*(_QWORD *)(a1 + 1416) + 2LL * a2) & 0x1FFF) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 800);
    if ( (*(_BYTE *)(v9 + 6821) & 4) != 0 )
    {
      VirtualRegion = SMKM_STORE<SM_TRAITS>::SmStAllocateVirtualRegion(v9, a2);
    }
    else
    {
      VirtualRegion = SMKM_STORE<SM_TRAITS>::SmStAllocatePhysicalRegion(v9, a2);
    }
    if ( VirtualRegion < 0 )
    {
      return 0LL;
    }
    ++*(_DWORD *)(a1 + 8 * v7 + 2216);
    if ( !*(_BYTE *)(a1 + 776) )
    {
      *(_WORD *)(*(_QWORD *)(a1 + 1416) + 2 * v5) = ((_WORD)v7 << 13) | *(_WORD *)(*(_QWORD *)(a1 + 1416) + 2 * v5) & 0x1FFF;
    }
    v4 = 1;
  }
  if ( *(_BYTE *)(a1 + 776) )
  {
    v12 = 0;
  }
  else
  {
    v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 1416) + 2 * v5) >> 13;
  }
  v13 = SMKM_STORE<SM_TRAITS>::SmStMapRegion(*(_QWORD *)(a1 + 800), v5, 0, a4, v6 | (v12 << 8) | 0x10u);
  v11 = (__int64)v13;
  if ( !v13 )
  {
    goto LABEL_14;
  }
  if ( ((unsigned __int64)(v13 - 1) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    if ( v13 != (char *)4 )
    {
      if ( (*(_DWORD *)(a1 + 776) & 0x20000) == 0 || !SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), v5) )
      {
        SMKM_STORE<SM_TRAITS>::SmStMapRegion(*(_QWORD *)(a1 + 800), v5, 0, v15, 2u);
        return v11;
      }
      v11 = -1LL;
      if ( *(_BYTE *)(a1 + 776) )
      {
        v17 = 0;
      }
      else
      {
        v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 1416) + 2 * v5) >> 13;
      }
      v18 = *(_QWORD *)(a1 + 800);
      v21 = (16 * v17) | 4;
      if ( (*(_BYTE *)(v18 + 6821) & 4) != 0 )
      {
        SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v18, v5, v16, v15, v20, v21);
      }
      else
      {
        SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v18, v5, v16, v15, v20, v21);
      }
      goto LABEL_30;
    }
    LOBYTE(v14) = 1;
    *(_QWORD *)(a1 + 6712) = KiQueryUnbiasedInterruptTime(v14);
  }
  ST_STORE<SM_TRAITS>::StDmUpdateRegionLazyCleanup(a1, v5, 1);
  if ( v11 == 1 || v11 == 4 )
  {
    v11 = -1LL;
  }
  else
  {
LABEL_14:
    v11 = 0LL;
  }
LABEL_30:
  if ( v4 )
  {
    ST_STORE<SM_TRAITS>::StReleaseRegion(a1, v5);
  }
  return v11;
}
