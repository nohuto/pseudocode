/*
 * XREFs of ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callers:
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 *     ?StDmpUpdateRegionState@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KJK@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 * Callees:
 *     ?SmStReleaseVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@KK@Z
 *     ?StDmGetSpaceStats@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAK1@Z
 *     ?StDmUpdateRegionLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KK@Z
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     SmEtwEnabled
 *     SmEtwLogRegionOp
 *     SmWorkItemQueue
 */

void __fastcall ST_STORE<SM_TRAITS>::StReleaseRegion(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  _BYTE *v3; // r15
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rbx
  ULONGLONG *v8; // rax
  _BYTE *v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rdi
  void *v12; // rbx
  int v13; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2;
  v3 = (_BYTE *)(a1 + 776);
  v13 = 0;
  v5 = a2;
  if ( *(_BYTE *)(a1 + 776) )
  {
    v9 = (_BYTE *)(a1 + 776);
    *(_BYTE *)(v2 + *(_QWORD *)(a1 + 1432)) = 0;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 800);
    if ( (*(_BYTE *)(v6 + 6821) & 4) != 0 )
    {
      v7 = a2;
      if ( (unsigned int)SMKM_STORE<SM_TRAITS>::SmStReleaseVirtualRegion(*(_QWORD *)(a1 + 800), a2, 0) == -1073741650 )
      {
        ST_STORE<SM_TRAITS>::StDmUpdateRegionLazyCleanup(a1, v2, 1);
      }
    }
    else
    {
      v11 = *(_QWORD *)(v6 + 7032);
      v12 = (void *)(*(_QWORD *)(v11 + 8LL * a2) & 0xFFFFFFFFFFFFFFF8uLL);
      MiFreePagesFromMdl((ULONG_PTR)v12, 0, 0, 0LL);
      ExFreePoolWithTag(v12, 0);
      *(_QWORD *)(v11 + 8 * v2) = 0LL;
      v7 = v5;
    }
    v8 = SmEtwEnabled(0);
    if ( v8 )
    {
      SmEtwLogRegionOp(v8, 5, a1, v2, 0, *(_WORD *)(*(_QWORD *)(a1 + 1416) + 2 * v7), 0);
    }
    if ( (unsigned int)v2 < *(_DWORD *)(a1 + 1476) )
    {
      *(_DWORD *)(a1 + 1476) = v2;
    }
    v9 = (_BYTE *)(a1 + 776);
  }
  if ( *v3 )
  {
    v10 = 0;
  }
  else
  {
    v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 1416) + 2 * v2) >> 13;
  }
  --*(_DWORD *)(a1 + 8LL * v10 + 2216);
  if ( !*v9 )
  {
    *(_WORD *)(*(_QWORD *)(a1 + 1416) + 2 * v2) &= 0x1FFFu;
  }
  if ( (*(_DWORD *)(a1 + 832) & 4) != 0 )
  {
    ST_STORE<SM_TRAITS>::StDmGetSpaceStats(a1, &v13, 0LL);
    if ( (unsigned int)(*(_DWORD *)(a1 + 856) - v13) >= 8 && (*(_DWORD *)(a1 + 4384) & 1) == 0 )
    {
      *(_DWORD *)(a1 + 2600) = 0;
      *(_DWORD *)(a1 + 4384) |= 1u;
      SmWorkItemQueue(*(_QWORD *)(a1 + 800), a1 + 2584, 6);
    }
  }
}
