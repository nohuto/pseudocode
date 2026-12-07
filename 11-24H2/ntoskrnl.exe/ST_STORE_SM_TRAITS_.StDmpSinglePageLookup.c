/*
 * XREFs of ?StDmpSinglePageLookup@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_IO_PARAMS@1@PEAPEAU_ST_PAGE_RECORD@1@@Z
 * Callers:
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 * Callees:
 *     ?BTreeFindLeafSiblingEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     SmArrayGrow
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageLookup(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  int v9; // eax
  int **v10; // rbx
  int *v11; // r8
  int *v12; // r9
  int v13; // ecx
  int *v14; // rdx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  int v18; // r15d
  unsigned int v19; // ecx
  struct NP_CONTEXT **v20; // rdi
  struct NP_CONTEXT *v21; // r10
  unsigned int v22; // edx
  unsigned int v23; // eax
  void **v24; // rcx
  struct NP_CONTEXT *v25; // r8
  int v26; // eax
  __int64 v27; // r9
  unsigned int v28; // r9d
  int v29; // r10d
  int v30; // ebx
  __int64 v31; // rdi
  __int64 v32; // r8
  __int64 v33; // rcx
  _DWORD *i; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  int *v37; // r8
  __int64 LeafSibling; // rax

  v4 = *(_QWORD *)(a2 + 416);
  if ( *(_BYTE *)a3 && *(_QWORD *)(a2 + 432) == *(_QWORD *)(*(_QWORD *)(a1 + 800) + 6864LL) )
  {
    v9 = *(_DWORD *)(v4 + 24);
    if ( !v9 )
    {
      return 3221226021LL;
    }
    v10 = (int **)(*(_QWORD *)v4 + 16LL * (unsigned int)(v9 - 1));
    v11 = *v10;
    v12 = v10[1] + 2;
    v10[1] = v12;
    v13 = *v11;
    v14 = &v11[2 * (unsigned __int16)*v11 + 4];
    if ( v12 >= v14 )
    {
      v37 = v11 + 4;
      if ( (_WORD)v13 )
      {
        v37 = v14 - 2;
      }
      v10[1] = v37;
      LeafSibling = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSiblingEx(
                      a1,
                      v4);
      if ( !LeafSibling )
      {
        return 3221226021LL;
      }
      if ( LeafSibling == -1 )
      {
        return 3221225478LL;
      }
      v12 = (int *)(LeafSibling + 16);
      v10[1] = (int *)(LeafSibling + 16);
    }
    if ( v12 != (int *)-1LL )
    {
      if ( !v12 || *v12 != *(_DWORD *)(a3 + 16) )
      {
        return 3221226021LL;
      }
      goto LABEL_44;
    }
    return 3221225478LL;
  }
  if ( (*(_DWORD *)(v4 + 32) & 1) == 0 )
  {
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      (struct NP_CONTEXT **)a1,
      *(_QWORD *)(a2 + 416));
  }
  *(_DWORD *)(v4 + 32) |= 1u;
  v16 = *(_DWORD *)(a3 + 16);
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
    (struct NP_CONTEXT **)a1,
    v4);
  if ( *(_DWORD *)(v4 + 24) == -1 )
  {
    v18 = 0;
    v20 = (struct NP_CONTEXT **)(v4 + 8);
  }
  else
  {
    v18 = 1;
    v19 = 0;
    if ( *(_QWORD *)a1 )
    {
      v19 = *(unsigned __int8 *)(*(_QWORD *)a1 + 2LL);
    }
    if ( *(_DWORD *)(v4 + 28) < v19
      && !(unsigned int)SmArrayGrow(v19, v17, (unsigned int *)(v4 + 28), (const void **)v4) )
    {
      return 3221225626LL;
    }
    v20 = *(struct NP_CONTEXT ***)v4;
  }
  v21 = *(struct NP_CONTEXT **)a1;
  if ( !*(_QWORD *)a1 )
  {
    if ( !v18 )
    {
      *v20 = 0LL;
      v20[1] = 0LL;
    }
    return 3221226021LL;
  }
  while ( 1 )
  {
    v22 = -1;
    v23 = (unsigned __int16)*(_DWORD *)v21;
    if ( HIBYTE(*(_DWORD *)v21) )
    {
      if ( (unsigned __int16)*(_DWORD *)v21 )
      {
        do
        {
          if ( *((_DWORD *)v21 + 2 * ((v23 + v22) >> 1) + 4) < v16 )
          {
            v22 = (v23 + v22) >> 1;
          }
          else
          {
            v23 = (v23 + v22) >> 1;
          }
        }
        while ( v22 + 1 != v23 );
      }
    }
    else if ( (unsigned __int16)*(_DWORD *)v21 )
    {
      do
      {
        if ( *((_DWORD *)v21 + 4 * ((v23 + v22) >> 1) + 4) > v16 )
        {
          v23 = (v23 + v22) >> 1;
        }
        else
        {
          v22 = (v23 + v22) >> 1;
        }
      }
      while ( v22 + 1 != v23 );
    }
    if ( *((_BYTE *)v21 + 3) )
    {
      break;
    }
    if ( v18 )
    {
      *v20 = v21;
      v20[1] = (struct NP_CONTEXT *)((char *)v21 + 16 * v23 + 16);
      v20 += 2;
    }
    if ( v23 )
    {
      v24 = (void **)((char *)v21 + 16 * v23 + 8);
    }
    else
    {
      v24 = (void **)((char *)v21 + 8);
    }
    if ( **(_DWORD **)(a1 + 16) == -1 || *((_BYTE *)v21 + 2) != 2 )
    {
      v21 = (struct NP_CONTEXT *)*v24;
    }
    else
    {
      v21 = NP_CONTEXT::NpLeafRefInternal((struct NP_CONTEXT **)(a1 + 16), v24, 2 * (*(_BYTE *)(v4 + 32) & 1u));
      if ( !v21 )
      {
        return 3221225478LL;
      }
    }
  }
  *v20 = v21;
  v25 = (struct NP_CONTEXT *)((char *)v21 + 8 * v23 + 16);
  v20[1] = v25;
  if ( v18 )
  {
    *(_DWORD *)(v4 + 24) = (((__int64)v20 - *(_QWORD *)v4) >> 4) + 1;
  }
  if ( v23 >= (unsigned __int16)*(_DWORD *)v21 || *(_DWORD *)v25 != v16 )
  {
    return 3221226021LL;
  }
  *(_QWORD *)(a2 + 432) = *(_QWORD *)(*(_QWORD *)(a1 + 800) + 6864LL);
  v26 = *(_DWORD *)(v4 + 24);
  if ( v26 == -1 || !v26 )
  {
    v27 = v4 + 8;
  }
  else
  {
    v27 = *(_QWORD *)v4 + 16LL * (unsigned int)(v26 - 1);
  }
  v12 = *(int **)(v27 + 8);
LABEL_44:
  v28 = v12[1];
  v29 = *(_DWORD *)(a1 + 456);
  v30 = *(_DWORD *)(a1 + 464);
  v31 = *(unsigned int *)(a1 + 472);
  v32 = v28 >> v29;
  _BitScanReverse((unsigned int *)&v33, v32);
  for ( i = (_DWORD *)(v31
                     + v30 * (v28 & *(_DWORD *)(a1 + 460))
                     + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v33 + 192) + 16 * (v32 ^ (unsigned int)(1 << v33))));
        *i == -1;
        i = (_DWORD *)(v31
                     + (unsigned int)(v30 * (i[1] & *(_DWORD *)(a1 + 460)))
                     + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v36 + 192) + 16 * (v35 ^ (unsigned int)(1 << v36)))) )
  {
    v35 = (unsigned int)(i[1] >> v29);
    _BitScanReverse((unsigned int *)&v36, v35);
  }
  *a4 = i;
  return 0LL;
}
