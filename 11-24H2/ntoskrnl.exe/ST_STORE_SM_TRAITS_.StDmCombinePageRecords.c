/*
 * XREFs of ?StDmCombinePageRecords@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@1@Z
 * Callers:
 *     ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 * Callees:
 *     ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 */

char __fastcall ST_STORE<SM_TRAITS>::StDmCombinePageRecords(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // r14d
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  char result; // al
  unsigned int v14; // ecx
  __int64 v15; // rcx

  if ( (a2[1] & 0xFFFFF000) != 0x1000 )
  {
    NT_ASSERT("SourcePageRecord->RefCount == 1");
  }
  v8 = ((_DWORD)a4 - *(_DWORD *)(a1 + 472) - ((unsigned int)a4 & 0xFFFFF000)) / *(_DWORD *)(a1 + 464)
     + (*(_DWORD *)((a4 & 0xFFFFFFFFFFFFF000uLL) + 0x10) << *(_DWORD *)(a1 + 456));
  ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, (__int64)a2);
  ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, a4);
  if ( (int)ST_STORE<SM_TRAITS>::StDmPageRecordRemove(a1, (unsigned __int64)a2, a3) < 0 )
  {
    NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
  }
  v9 = *(_QWORD *)(a1 + 800);
  if ( (*(_BYTE *)(v9 + 6821) & 4) != 0 )
  {
    v10 = StLockAcquireExclusive((struct VLOCK *)(v9 + 6848));
    ++*(_QWORD *)(v9 + 6864);
    *(_DWORD *)(v9 + 6856) = v10;
  }
  *a2 = -1;
  a2[1] = v8;
  v11 = *(unsigned int *)(a4 + 4);
  if ( (*(_DWORD *)(a4 + 4) & 0xFFFFF000) >= 0xFFFFF000 )
  {
    NT_ASSERT("TargetPageRecord->RefCount < ((1 << 20) - 1)");
  }
  *(_DWORD *)(a4 + 4) = (v11 + 4096) ^ ((unsigned __int16)v11 ^ (unsigned __int16)(v11 + 4096)) & 0xFFF;
  v12 = *(_QWORD *)(a1 + 800);
  if ( (*(_BYTE *)(v12 + 6821) & 4) != 0 )
  {
    StLockReleaseExclusive(v12 + 6848, v11);
  }
  result = *(_BYTE *)(a1 + 2297);
  v14 = *(_DWORD *)(a1 + 2288) + 1;
  *(_DWORD *)(a1 + 2288) = v14;
  if ( (result & 3) == 0 && v14 > 0x400 )
  {
    v15 = *(_QWORD *)(a1 + 2304);
    *(_BYTE *)(a1 + 2297) = result & 0xFC | 1;
    return ST_STORE<SM_TRAITS>::StLazyWorkMgrQueueWork(v15, 5, 0x7530u, 0xFFFFFFFE);
  }
  return result;
}
