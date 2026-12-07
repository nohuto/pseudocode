/*
 * XREFs of ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callers:
 *     ?StCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StEmptyStore@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@K@Z
 * Callees:
 *     ?BTreeNodeFree@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeNodeFree@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeSearchResultCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchResultCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpCleanup@NP_CONTEXT@@SAXPEAU1@K@Z
 *     ?StDmInvalidateCurrentRegions@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpUpdateRegionState@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KJK@Z
 *     ?StStagingRegionCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_STAGING_REGION@1@@Z
 *     ExFreePoolWithTag
 *     RtlNumberOfSetBits
 *     SmHpChunkFree
 *     SmHpChunkHeapCleanup
 *     SmHpChunkHeapInitialize
 *     SmHpChunkHeapProtect
 */

void __fastcall ST_STORE<SM_TRAITS>::StDmCleanup(__int64 a1, int a2)
{
  __int64 v2; // rbx
  unsigned __int64 v5; // rdx
  PVOID *v6; // r15
  __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int16 v19; // r8
  __int64 v20; // r14
  unsigned int *v21; // rbx
  __int64 v22; // rbp
  __int64 v23; // rax
  __int64 v24; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 192;
  SmHpChunkHeapProtect(a1 + 192, 1, 0);
  v5 = *(_QWORD *)(a1 + 760);
  if ( v5 )
  {
    SmHpChunkFree(v2, v5);
    if ( a2 )
    {
      *(_QWORD *)(a1 + 760) = 0LL;
      *(_DWORD *)(a1 + 768) = 0;
    }
  }
  v24 = *(_QWORD *)(a1 + 464);
  SmHpChunkHeapCleanup(v2);
  if ( a2 )
  {
    SmHpChunkHeapInitialize(v2, (__int64)&v24);
  }
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultCleanup(
    (struct NP_CONTEXT **)a1,
    a1 + 24,
    a2);
  if ( *(_QWORD *)a1 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeNodeFree(
      a1,
      *(_QWORD *)a1);
  }
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultCleanup(
    (struct B_TREE_NODE_HDR **)(a1 + 64),
    a1 + 88,
    a2);
  if ( *(_QWORD *)(a1 + 64) )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeNodeFree(
      a1 + 64,
      *(_QWORD *)(a1 + 64));
  }
  v6 = (PVOID *)(a1 + 152);
  v7 = (__int64 *)(a1 + 128);
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
    (struct B_TREE_NODE_HDR **)(a1 + 128),
    a1 + 152);
  if ( *(_DWORD *)(a1 + 176) != -1 && *v6 && !a2 )
  {
    ExFreePoolWithTag(*v6, 0);
  }
  if ( *v7 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeNodeFree(
      a1 + 128,
      *v7);
  }
  if ( a2 )
  {
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_OWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
    *(_OWORD *)v7 = 0LL;
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  NP_CONTEXT::NpCleanup((struct NP_CONTEXT *)(a1 + 1768), a2);
  NP_CONTEXT::NpCleanup((struct NP_CONTEXT *)(a1 + 1904), a2);
  NP_CONTEXT::NpCleanup((struct NP_CONTEXT *)(a1 + 2040), a2);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 16) = a1 + 1768;
    *(_QWORD *)(a1 + 80) = a1 + 1904;
    *(_QWORD *)(a1 + 144) = a1 + 2040;
  }
  if ( *(_QWORD *)(a1 + 1416) )
  {
    ST_STORE<SM_TRAITS>::StDmInvalidateCurrentRegions(a1, v8, v9, v10);
    v18 = 0LL;
    if ( *(_DWORD *)(a1 + 788) )
    {
      do
      {
        v19 = *(_WORD *)(*(_QWORD *)(a1 + 1416) + 2 * v18);
        if ( (v19 & 0x1FFF) != 0 )
        {
          ST_STORE<SM_TRAITS>::StDmpUpdateRegionState(a1, v18, -(v19 & 0x1FFF), 0);
        }
        v18 = (unsigned int)(v18 + 1);
      }
      while ( (_DWORD)v18 != *(_DWORD *)(a1 + 788) );
    }
    if ( (*(_DWORD *)(a1 + 776) & 0x20000) != 0
      && !a2
      && *(_DWORD *)(a1 + 840) != RtlNumberOfSetBits((PRTL_BITMAP)(a1 + 840)) )
    {
      ST_STORE<SM_TRAITS>::StDmLazyRegionsWorker(a1, 1, a1 + 864);
    }
    v20 = *(_QWORD *)(a1 + 1416);
    v21 = (unsigned int *)(a1 + 1496);
    v22 = 6LL;
    do
    {
      if ( !a2 || (v23 = *v21, (_DWORD)v23 == -1) || (v17 = 0x4000LL, *(_WORD *)(v20 + 2 * v23) < 0x4000u) )
      {
        ST_STORE<SM_TRAITS>::StStagingRegionCleanup(v17, (__int64)v21);
        if ( a2 )
        {
          *(_OWORD *)v21 = 0LL;
          *((_QWORD *)v21 + 2) = 0LL;
          *v21 = -1;
        }
      }
      v21 += 6;
      --v22;
    }
    while ( v22 );
  }
  if ( !a2 )
  {
    v11 = *(void **)(a1 + 1440);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    v12 = *(void **)(a1 + 848);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    v13 = *(void **)(a1 + 1464);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
    }
    v14 = *(void **)(a1 + 2184);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    v15 = *(void **)(a1 + 2192);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
    }
    v16 = *(void **)(a1 + 2200);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
  }
}
