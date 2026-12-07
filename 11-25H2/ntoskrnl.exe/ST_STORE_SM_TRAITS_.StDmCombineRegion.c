/*
 * XREFs of ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 * Callers:
 *     ?StDmpSinglePageFindSpace@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KKPEAPEADPEAK@Z
 * Callees:
 *     ?BTreeFindPreviousEntry@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultIterStart@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAUSEARCH_RESULT@1@PEAU1@KW4_BTREE_ITERATOR_DISPOSITION@1@@Z
 *     ?StDmCombineBufferAddEntry@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_SM_PAGE_COMBINE_BUFFER@@PEAU_STDM_COMBINE_ENTRY_CACHE@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     SmAllocEx
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCombineRegion(__int64 a1, int a2)
{
  unsigned __int16 *v2; // rbx
  unsigned __int16 *v5; // rax
  int v6; // ecx
  int v7; // r15d
  __int64 result; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _DWORD *v13; // r15
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int *PreviousEntry; // rax
  __int64 v17; // [rsp+20h] [rbp-10h] BYREF
  int v18; // [rsp+28h] [rbp-8h]
  unsigned __int16 *v19; // [rsp+80h] [rbp+50h] BYREF

  v2 = *(unsigned __int16 **)(a1 + 1440);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 1440) = 0LL;
    v5 = v2;
    v19 = v2;
  }
  else
  {
    v5 = (unsigned __int16 *)SmAllocEx(0x1000uLL, 'tSms', 0xFFFFFFFF);
    v19 = v5;
    v2 = v5;
    if ( !v5 )
    {
      result = 3221225626LL;
      goto LABEL_23;
    }
  }
  *(_DWORD *)v5 = a2;
  *((_DWORD *)v5 + 1) = 528384;
  v6 = *(_DWORD *)(a1 + 812);
  v17 = 0LL;
  v7 = *(_DWORD *)(a1 + 808) | (a2 << v6);
  v18 = 0;
  if ( (*(_DWORD *)(a1 + 120) & 1) == 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 64),
      a1 + 88);
  }
  *(_DWORD *)(a1 + 120) |= 1u;
  ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, *(_QWORD *)(a1 + 760));
  **(_DWORD **)(a1 + 760) = v7;
  if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultIterStart(
              a1 + 88,
              (struct B_TREE_NODE_HDR **)(a1 + 64),
              *(_DWORD *)(a1 + 768)) < 0 )
  {
    NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
  }
  while ( 1 )
  {
    PreviousEntry = (unsigned int *)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindPreviousEntry(
                                      a1 + 64,
                                      a1 + 88);
    if ( !PreviousEntry )
    {
      break;
    }
    v9 = *PreviousEntry;
    v10 = (unsigned int)v9 >> *(_DWORD *)(a1 + 456);
    _BitScanReverse((unsigned int *)&v11, v10);
    v12 = 2 * (v10 ^ (unsigned int)(1 << v11));
    v13 = (_DWORD *)(*(unsigned int *)(a1 + 472)
                   + *(_DWORD *)(a1 + 464) * ((unsigned int)v9 & *(_DWORD *)(a1 + 460))
                   + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v11 + 192) + 16 * (v10 ^ (unsigned int)(1 << v11))));
    if ( *v13 >> *(_DWORD *)(a1 + 812) != a2 )
    {
      break;
    }
    if ( (v13[1] & 0xFFFFF000) <= 0x1000
      && (unsigned int)ST_STORE<SM_TRAITS>::StDmCombineBufferAddEntry(a1, (unsigned int *)v2, (unsigned int *)&v17, v13) == -2147483643 )
    {
      result = ST_STORE<SM_TRAITS>::StDmCombineBufferProcess(a1, &v19, v14, v15);
      if ( (int)result < 0 )
      {
        goto LABEL_26;
      }
      if ( (*(_DWORD *)(a1 + 120) & 1) == 0 )
      {
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
          (struct B_TREE_NODE_HDR **)(a1 + 64),
          a1 + 88);
      }
      *(_DWORD *)(a1 + 120) |= 1u;
      **(_DWORD **)(a1 + 760) = *v13;
      if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultIterStart(
                  a1 + 88,
                  (struct B_TREE_NODE_HDR **)(a1 + 64),
                  *(_DWORD *)(a1 + 768)) < 0 )
      {
        NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
      }
      v2 = v19;
      v17 = 0LL;
      v18 = 0;
      *(_QWORD *)v19 = 0LL;
      *(_DWORD *)v2 = a2;
      *((_DWORD *)v2 + 1) = 528384;
    }
  }
  if ( v2 + 4 >= (unsigned __int16 *)((char *)v2 + v2[3]) )
  {
LABEL_22:
    result = 0LL;
    goto LABEL_23;
  }
  result = ST_STORE<SM_TRAITS>::StDmCombineBufferProcess(a1, &v19, v12, v9);
  if ( (int)result >= 0 )
  {
    v2 = v19;
    goto LABEL_22;
  }
LABEL_26:
  v2 = v19;
LABEL_23:
  if ( v2 )
  {
    *(_QWORD *)(a1 + 1440) = v2;
  }
  return result;
}
