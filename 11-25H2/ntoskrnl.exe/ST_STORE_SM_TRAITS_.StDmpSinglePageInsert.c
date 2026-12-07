/*
 * XREFs of ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callers:
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmpUpdateRegionState@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KJK@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     SmEtwLogStoreOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageInsert(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // r15d
  __int64 result; // rax
  unsigned int v8; // ebx
  int v9; // esi
  int v10; // eax
  __int64 v11; // rsi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // r9
  unsigned int v18; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v19[16]; // [rsp+48h] [rbp-40h] BYREF

  if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
  {
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      (struct NP_CONTEXT **)a1,
      a1 + 24);
  }
  *(_DWORD *)(a1 + 56) &= ~1u;
  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 64),
      a1 + 88);
  }
  *(_DWORD *)(a1 + 120) &= ~1u;
  if ( (*(_DWORD *)(a1 + 184) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 128),
      a1 + 152);
  }
  *(_DWORD *)(a1 + 184) &= ~1u;
  v6 = (unsigned __int64)((unsigned int)a3 - ((a3 & 0xFFFFF000) + *(_DWORD *)(a1 + 472))) / *(_DWORD *)(a1 + 464)
     + (*(_DWORD *)((a3 & 0xFFFFFFFFFFFFF000uLL) + 0x10) << *(_DWORD *)(a1 + 456));
  if ( !*(_BYTE *)(a1 + 776) )
  {
    *(_DWORD *)(a3 + 4) = (*(_DWORD *)(a3 + 4) + 4096) ^ ((*(_DWORD *)(a3 + 4) + 4096) ^ *(_DWORD *)(a3 + 4)) & 0xFFF;
  }
  v18 = v6;
  result = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeInsert(
             (struct B_TREE_NODE_HDR **)(a1 + 64),
             &v18,
             a1 + 88);
  if ( (int)result >= 0 )
  {
    v8 = 2;
    if ( (*(_DWORD *)(a1 + 776) & 0x100000) != 0 )
    {
      v18 = v6;
      v9 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
             (struct B_TREE_NODE_HDR **)(a1 + 128),
             v6,
             a1 + 152);
      if ( v9 != -1073741275 )
      {
        if ( v9 >= 0 )
        {
          v9 = -1073741484;
        }
        goto LABEL_14;
      }
      v9 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeInsertEx(
             a1 + 128,
             a1 + 152,
             &v18);
      if ( v9 < 0 )
      {
LABEL_14:
        v10 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
                a1 + 64,
                a1 + 88);
        if ( v10 < 0 )
        {
          if ( v10 != -1073741818 )
          {
            NT_ASSERT("(((NTSTATUS)(Status2)) >= 0) || Status2 == ((NTSTATUS)0xC0000006L)");
          }
          v9 = -1073741818;
        }
        if ( v8 >= 4
          && (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeDeleteEx(
                    a1 + 128,
                    a1 + 152) < 0 )
        {
          NT_ASSERT("(((NTSTATUS)(Status2)) >= 0)");
        }
        return (unsigned int)v9;
      }
      v8 = 6;
    }
    v19[0] = *(_DWORD *)(a2 + 16);
    v19[1] = v6;
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
      (struct NP_CONTEXT **)a1,
      v19[0],
      a1 + 24);
    v11 = *(_QWORD *)(a1 + 800);
    if ( (*(_BYTE *)(v11 + 6821) & 4) != 0 )
    {
      v12 = StLockAcquireExclusive((struct VLOCK *)(v11 + 6848));
      ++*(_QWORD *)(v11 + 6864);
      *(_DWORD *)(v11 + 6856) = v12;
    }
    v13 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeInsertEx(
            (char **)a1,
            a1 + 24,
            v19);
    v15 = *(_QWORD *)(a1 + 800);
    v9 = v13;
    if ( (*(_BYTE *)(v15 + 6821) & 4) != 0 )
    {
      StLockReleaseExclusive(v15 + 6848, v14);
    }
    if ( v9 < 0 )
    {
      goto LABEL_14;
    }
    v16 = 4096;
    if ( (*(_DWORD *)(a3 + 4) & 0xFFF) != 0 )
    {
      v16 = *(_DWORD *)(a3 + 4) & 0xFFF;
    }
    ST_STORE<SM_TRAITS>::StDmpUpdateRegionState(
      a1,
      *(_DWORD *)a3 >> *(_DWORD *)(a1 + 812),
      (unsigned int)(*(_DWORD *)(a1 + 824) + 15 + v16) >> 4,
      0);
    if ( (dword_140E28A74 & 0x10) != 0 )
    {
      SmEtwLogStoreOp(&qword_140E28A68, 0, (ULONGLONG)v19, v17, *(_DWORD *)a3, a1, *(_BYTE *)(a3 + 4), *(_BYTE *)a2 & 7);
    }
    return 0LL;
  }
  return result;
}
