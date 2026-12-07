/*
 * XREFs of ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 * Callers:
 *     ?BTreeInsert@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callees:
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ?BTreeRedistribute@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     memmove
 *     SmArrayGrow
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeInsertEx(
        char **a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  char **v8; // rdi
  char *v9; // rbx
  unsigned int v10; // ebp
  unsigned int v11; // ecx
  char *v12; // rdi
  int v13; // eax
  _DWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r12
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // r10
  int v21; // edx
  int v22; // ecx
  char *v23; // rcx
  int v24; // r8d
  int v25; // eax
  int v26; // edx
  int v27; // r12d
  char *v28; // r9
  char *v29; // rax
  char *v30; // rax
  int v31; // r12d

  if ( *a1 )
  {
    v6 = (unsigned __int8)(*a1)[2];
  }
  else
  {
    v6 = 0LL;
  }
  v7 = *(_DWORD *)(a2 + 24);
  if ( *(_DWORD *)(a2 + 28) <= (unsigned int)v6
    && !(unsigned int)SmArrayGrow(v6, a2, (unsigned int *)(a2 + 28), (const void **)a2) )
  {
    return 3221225626LL;
  }
  if ( v7 )
  {
    v8 = (char **)(*(_QWORD *)a2 + 16LL * (unsigned int)(v7 - 1));
  }
  else
  {
    v30 = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNewNode(
            v6,
            1,
            1);
    *a1 = v30;
    if ( !v30 )
    {
      return 3221225626LL;
    }
    v8 = *(char ***)a2;
    *v8 = v30;
    v8[1] = *a1 + 16;
    ++*(_DWORD *)(a2 + 24);
  }
  v9 = *v8;
  v10 = 510;
  v11 = *(_DWORD *)*v8;
  if ( !(*v8)[3] )
  {
    v10 = 255;
  }
  if ( (unsigned __int16)v11 >= v10 )
  {
    v15 = (_DWORD *)HIBYTE(v11);
    v16 = v8[1] - v9 - 16;
    v17 = v16 >> 3;
    v18 = v16 >> 4;
    if ( !(_BYTE)v15 )
    {
      LODWORD(v17) = v18;
    }
    if ( v9 == *a1 )
    {
      v20 = 0LL;
      v19 = 0LL;
    }
    else
    {
      v19 = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeRedistribute(
              v15,
              a2);
      v20 = (__int64)&(*(v8 - 1))[32 * ((v19 & 1) == 0) - 16];
    }
    v21 = HIBYTE(*(_DWORD *)v9);
    v22 = (unsigned __int16)*(_DWORD *)v9;
    if ( v22 >= v10 )
    {
      v23 = (char *)B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSplitChild(
                      a1,
                      a2);
      if ( !v23 )
      {
        return 3221225626LL;
      }
      v24 = v17;
      v25 = *(_DWORD *)v9;
      v8 = (char **)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
      v26 = (unsigned __int16)*(_DWORD *)v9;
      if ( (int)v17 > v26 )
      {
        *(v8 - 1) += 16;
        v27 = v17 - v26;
        v9 = v23;
        v24 = v27 - 1;
        if ( HIBYTE(v25) )
        {
          v24 = v27;
        }
      }
      goto LABEL_28;
    }
    if ( (v19 & 1) == 0 )
    {
      v24 = v17;
      if ( (int)v17 > v22 )
      {
        v31 = v17 - v22;
        *(v8 - 1) = (char *)v20;
        v9 = (char *)v19;
        v24 = v31 - 1;
        if ( (_BYTE)v21 )
        {
          v24 = v31;
        }
      }
      goto LABEL_28;
    }
    v28 = (char *)(v19 & 0xFFFFFFFFFFFFFFFEuLL);
    v24 = v17 + v22 - v10;
    if ( (_BYTE)v21 )
    {
      if ( v24 <= 0 )
      {
        v9 = v28;
        v24 += (unsigned __int16)*(_DWORD *)v28;
        goto LABEL_46;
      }
    }
    else if ( v24 < 0 )
    {
      v9 = v28;
      v24 += (unsigned __int16)*(_DWORD *)v28 + 1;
      goto LABEL_46;
    }
    if ( v9 != v28 )
    {
LABEL_28:
      *v8 = v9;
      if ( v9[3] )
      {
        v29 = &v9[8 * v24 + 16];
      }
      else
      {
        v29 = &v9[16 * v24 + 16];
      }
      v8[1] = v29;
      goto LABEL_9;
    }
LABEL_46:
    *(v8 - 1) = (char *)v20;
    goto LABEL_28;
  }
LABEL_9:
  v12 = v8[1];
  v13 = *(_DWORD *)v9;
  if ( v9[3] )
  {
    memmove(v12 + 8, v12, (size_t)&v9[8LL * (unsigned __int16)v13 + 16 - (_QWORD)v12]);
    *(_QWORD *)v12 = *a3;
    ++a1[1];
  }
  else
  {
    memmove(v12 + 16, v12, (size_t)&v9[16 * ((unsigned __int16)v13 + 1LL) - (_QWORD)v12]);
    *(_OWORD *)v12 = *(_OWORD *)a3;
  }
  ++*(_WORD *)v9;
  return 0LL;
}
