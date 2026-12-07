/*
 * XREFs of ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeFindLeafSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorAttachEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmCombinePageEntry@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_PAGE_RECORD@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_ENTRY@1@@Z
 *     ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 */

void __fastcall ST_STORE<SM_TRAITS>::StDmCombineLazyCleanup(__int64 a1)
{
  char v2; // cl
  unsigned int v3; // r14d
  unsigned int v4; // ebp
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  __int64 LeafSibling; // rax
  unsigned int v11; // ebx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_BYTE *)(a1 + 2297);
  *(_OWORD *)v12 = 0LL;
  if ( (v2 & 3) == 1 )
  {
    *(_BYTE *)(a1 + 2297) = v2 & 0xFC | 2;
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorAttachEx(
      (__int64)v12,
      (struct B_TREE_NODE_HDR **)a1);
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 1448);
    if ( (*(_DWORD *)(a1 + 56) & 1) == 0 )
    {
      B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
        (struct NP_CONTEXT **)a1,
        a1 + 24);
    }
    *(_DWORD *)(a1 + 56) |= 1u;
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
      (struct NP_CONTEXT **)a1,
      v11,
      a1 + 24);
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
      (struct NP_CONTEXT **)a1,
      (__int64)v12,
      a1 + 24);
  }
  v3 = 0;
  v4 = 0;
  if ( *(_DWORD *)(a1 + 2288) )
  {
    v5 = v12[0];
    while ( v5 )
    {
      v6 = v12[1] + 8;
      v7 = (unsigned __int16)*(_DWORD *)v5 + 2LL;
      v12[1] = v6;
      if ( v6 >= v5 + 8 * v7 )
      {
        if ( **(_DWORD **)(a1 + 16) == -1 )
        {
          LeafSibling = *(_QWORD *)(v5 + 8);
        }
        else
        {
          LeafSibling = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSibling(
                          (struct NP_CONTEXT **)a1,
                          v5);
          if ( LeafSibling == -1 )
          {
            v6 = -1LL;
            goto LABEL_7;
          }
        }
        if ( LeafSibling )
        {
          v6 = LeafSibling + 16;
          v12[0] = LeafSibling;
          v12[1] = LeafSibling + 16;
          v5 = LeafSibling;
        }
        else
        {
          v6 = 0LL;
        }
      }
LABEL_7:
      if ( !v6 )
      {
        break;
      }
      if ( v4 >= 0x200 )
      {
        v8 = *(_QWORD *)(a1 + 800);
        v9 = *(_DWORD *)(v8 + 6932);
        if ( *(_BYTE *)(v8 + 6822) )
        {
          v9 >>= 8;
        }
        if ( v9 + *(_DWORD *)(v8 + 7448) + *(_DWORD *)(v8 + 6928) )
        {
LABEL_14:
          *(_DWORD *)(a1 + 1448) = *(_DWORD *)v6;
          goto LABEL_15;
        }
        v5 = v12[0];
      }
      ST_STORE<SM_TRAITS>::StDmCombinePageEntry(a1, v6);
      ++v4;
      if ( !*(_DWORD *)(a1 + 2288) )
      {
        goto LABEL_14;
      }
    }
  }
  v3 = 1024;
  *(_BYTE *)(a1 + 2297) = *(_BYTE *)(a1 + 2297) & 0xFC | 1;
LABEL_15:
  if ( *(_DWORD *)(a1 + 2288) <= v3 )
  {
    *(_BYTE *)(a1 + 2297) &= 0xFCu;
  }
  else
  {
    ST_STORE<SM_TRAITS>::StLazyWorkMgrQueueWork(*(_QWORD *)(a1 + 2304), 5, 0x7530u, 0xFFFFFFFE);
  }
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorCleanup(
    v12,
    (struct NP_CONTEXT **)a1);
}
