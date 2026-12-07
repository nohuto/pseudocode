/*
 * XREFs of ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 * Callers:
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?BTreeFindPreviousEntry@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultIterStart@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAUSEARCH_RESULT@1@PEAU1@KW4_BTREE_ITERATOR_DISPOSITION@1@@Z
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     ?StDmCombinePageRecords@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@1@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCombineBufferProcess(
        __int64 a1,
        unsigned __int16 **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // rcx
  unsigned __int16 *v8; // rdx
  int v9; // eax
  int v10; // ebx
  struct B_TREE_NODE_HDR **v11; // r15
  unsigned __int16 *v13; // r12
  unsigned __int16 *v14; // rbx
  int v15; // r14d
  unsigned __int16 *i; // r14
  _DWORD *PreviousEntry; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  _DWORD *v20; // r13
  char *v21; // rax
  _DWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  __int128 v26; // [rsp+20h] [rbp-60h] BYREF
  __int128 v27; // [rsp+30h] [rbp-50h]
  __int64 v28; // [rsp+40h] [rbp-40h]
  _QWORD v29[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v30; // [rsp+58h] [rbp-28h]
  __int128 v31; // [rsp+68h] [rbp-18h]
  __int64 v32; // [rsp+78h] [rbp-8h]

  v4 = a1 + 88;
  v28 = 0LL;
  v6 = *(_QWORD *)(a1 + 800);
  v8 = *a2;
  v27 = 0LL;
  DWORD2(v27) = -1;
  LODWORD(v28) = 1;
  v26 = 0LL;
  if ( (*(_BYTE *)(v6 + 6821) & 4) != 0 )
  {
    v32 = 0LL;
    v29[1] = v8;
    v30 = 0LL;
    v29[0] = SMKM_STORE<SM_TRAITS>::SmStCompareRegionDataCallback;
    v31 = 0LL;
    v9 = SMKM_STORE<SM_TRAITS>::SmStHelperSendCommand(v6, 5, (__int64)v29, 0xCu);
    v10 = v9;
    if ( v9 )
    {
      if ( v9 == -1073741536 )
      {
        *a2 = 0LL;
LABEL_6:
        v11 = (struct B_TREE_NODE_HDR **)(a1 + 64);
        goto LABEL_7;
      }
    }
    else
    {
      v10 = v32;
    }
  }
  else
  {
    v10 = SMKM_STORE<SM_TRAITS>::SmStCompareRegionDataCallback(v6 + 7048, v8, 0, a4);
  }
  if ( v10 < 0 )
  {
    goto LABEL_6;
  }
  v13 = *a2;
  v11 = (struct B_TREE_NODE_HDR **)(a1 + 64);
  v14 = v13 + 4;
  v15 = (*((_DWORD *)v13 + 2) >> 4) | (*(_DWORD *)v13 << *(_DWORD *)(a1 + 812));
  if ( (*(_DWORD *)(v4 + 32) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 64),
      v4);
  }
  *(_DWORD *)(v4 + 32) &= ~1u;
  **(_DWORD **)(a1 + 760) = v15;
  if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultIterStart(
              v4,
              (struct B_TREE_NODE_HDR **)(a1 + 64),
              *(_DWORD *)(a1 + 768)) < 0 )
  {
    NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
  }
  for ( i = (unsigned __int16 *)((char *)v13 + v13[3]); v14 < i; v14 += 4 * *((unsigned __int8 *)v14 + 6) + 4 )
  {
    if ( *((_BYTE *)v14 + 7) < 0x10u )
    {
      *(_DWORD *)v14 >>= 4;
      do
      {
        PreviousEntry = (_DWORD *)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindPreviousEntry(
                                    a1 + 64,
                                    v4);
        v18 = (unsigned int)(*PreviousEntry >> *(_DWORD *)(a1 + 456));
        _BitScanReverse((unsigned int *)&v19, v18);
        v20 = (_DWORD *)(*(unsigned int *)(a1 + 472)
                       + (unsigned int)(*(_DWORD *)(a1 + 464) * (*(_DWORD *)(a1 + 460) & *PreviousEntry))
                       + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v19 + 192) + 16 * (v18 ^ (unsigned int)(1 << v19))));
      }
      while ( (*v20 & *(_DWORD *)(a1 + 808)) != *(_DWORD *)v14 );
      if ( (v20[1] & 0xFFFFF000) <= 0x1000 )
      {
        **(_DWORD **)(a1 + 760) = (*(_DWORD *)&v14[4 * *((unsigned __int8 *)v14 + 7) + 4] << *(_DWORD *)(a1 + 812)) | (*(_DWORD *)&v14[4 * *((unsigned __int8 *)v14 + 7) + 6] >> 4);
        if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
                    (struct B_TREE_NODE_HDR **)(a1 + 64),
                    *(_DWORD *)(a1 + 768),
                    (__int64)&v26) >= 0 )
        {
          if ( DWORD2(v27) == -1 || !DWORD2(v27) )
          {
            v21 = (char *)&v26 + 8;
          }
          else
          {
            v21 = (char *)(v26 + 16LL * (unsigned int)(DWORD2(v27) - 1));
          }
          v22 = (_DWORD *)*((_QWORD *)v21 + 1);
          v23 = (unsigned int)(*v22 >> *(_DWORD *)(a1 + 456));
          _BitScanReverse((unsigned int *)&v24, v23);
          v25 = *(unsigned int *)(a1 + 472)
              + (unsigned int)(*(_DWORD *)(a1 + 464) * (*(_DWORD *)(a1 + 460) & *v22))
              + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v24 + 192) + 16 * (v23 ^ (unsigned int)(1 << v24)));
          if ( (*(_DWORD *)(v25 + 4) & 0xFFFFF000) != 0xFFFFF000 )
          {
            ST_STORE<SM_TRAITS>::StDmCombinePageRecords(a1, v20, v4, v25);
          }
        }
      }
    }
  }
  v10 = 0;
LABEL_7:
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultCleanup(
    v11,
    (__int64)&v26,
    0);
  return (unsigned int)v10;
}
