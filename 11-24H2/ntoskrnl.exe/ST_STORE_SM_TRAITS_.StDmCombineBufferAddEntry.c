/*
 * XREFs of ?StDmCombineBufferAddEntry@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_SM_PAGE_COMBINE_BUFFER@@PEAU_STDM_COMBINE_ENTRY_CACHE@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callers:
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?BTreeFindLeafSibling@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     qsort_s
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCombineBufferAddEntry(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        _DWORD *a4)
{
  __int64 v5; // rsi
  unsigned int *v6; // r9
  unsigned __int64 v7; // r8
  __int64 v8; // rbx
  unsigned int *v9; // r12
  __int64 v11; // rdi
  unsigned int v12; // esi
  unsigned int v13; // r15d
  int v14; // ecx
  __int16 v15; // ax
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 i; // rdx
  unsigned int v21; // r11d
  unsigned int v22; // r10d
  unsigned __int64 v23; // r9
  __int64 v24; // rax
  _DWORD **v25; // rax
  __int64 LeafSibling; // rax
  _DWORD **v27; // rax
  unsigned int v28; // r9d
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  _DWORD *v32; // rdx
  unsigned __int64 v33; // r8
  __int64 v34; // rax
  unsigned __int8 v35; // cl
  int *v36; // rbx
  int *j; // r9
  unsigned int v38; // edx
  int *v39; // r8
  bool v40; // zf
  __int64 v41; // r14
  _DWORD **v42; // rax
  struct B_TREE_NODE_HDR *v43; // rax
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  unsigned __int64 v46; // rcx
  void *v47; // rsp
  unsigned int v48; // edx
  void *v49; // rsp
  unsigned __int64 v50; // rdi
  __int64 v51; // rbx
  void **v52; // rdx
  _DWORD v54[2]; // [rsp+30h] [rbp+0h] BYREF
  __int128 v55; // [rsp+38h] [rbp+8h] BYREF
  unsigned int *v56; // [rsp+48h] [rbp+18h]
  unsigned int *v57; // [rsp+50h] [rbp+20h]
  __int128 Context; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int64 v59; // [rsp+68h] [rbp+38h]
  _DWORD *v60; // [rsp+70h] [rbp+40h] BYREF
  __int128 v61; // [rsp+78h] [rbp+48h]
  int v62; // [rsp+88h] [rbp+58h]
  unsigned int v63; // [rsp+8Ch] [rbp+5Ch]
  __int64 v64; // [rsp+90h] [rbp+60h]

  v5 = (__int64)a2 + *((unsigned __int16 *)a2 + 3);
  v57 = a3;
  v6 = a3;
  v56 = a2;
  v7 = (unsigned __int64)a2 + *((unsigned __int16 *)a2 + 2);
  v59 = v7;
  v8 = v5 + 8;
  v9 = a2;
  Context = 0LL;
  v55 = 0LL;
  if ( v5 + 8 > v7 )
  {
    v11 = v55;
    v12 = -2147483643;
    v13 = 0;
    goto LABEL_66;
  }
  v14 = 0;
  *(_QWORD *)v5 = 0LL;
  if ( v5 )
  {
    v14 = *a4 & *(_DWORD *)(a1 + 808);
    *(_DWORD *)v5 = v14;
  }
  v15 = 4096;
  *(_DWORD *)v5 = 16 * v14;
  v16 = a4[1] & 0xFFF;
  if ( v16 )
  {
    v15 = v16;
  }
  *(_WORD *)(v5 + 4) = v15;
  if ( v6[1] == a4[2] && v6[2] == (a4[1] & 0xFFF) )
  {
    v17 = *v6;
    if ( (_DWORD)v17 )
    {
      v18 = (__int64)a2 + v17;
      if ( v5 + (unsigned __int64)(unsigned int)(v5 - v18) <= v7 )
      {
        v19 = v18 + 8;
        for ( i = v18 + 8 + 8LL * *(unsigned __int8 *)(v18 + 6); v19 < i; v19 += 8LL )
        {
          if ( *(_DWORD *)(v19 + 4) != *(_DWORD *)v5 || *(_DWORD *)v19 != *v9 )
          {
            *(_QWORD *)v8 = *(_QWORD *)v19;
            v8 += 8LL;
            ++*(_BYTE *)(v5 + 6);
          }
        }
        v13 = 0;
        if ( *(_BYTE *)(v5 + 6) )
        {
          v11 = v55;
          goto LABEL_64;
        }
        v12 = 0;
        v11 = v55;
      }
      else
      {
        v11 = v55;
        v12 = -2147483643;
        v13 = 0;
      }
      goto LABEL_66;
    }
  }
  if ( (*(_DWORD *)(a1 + 184) & 1) == 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 128),
      a1 + 152);
  }
  *(_DWORD *)(a1 + 184) |= 1u;
  *(_DWORD *)(*(_QWORD *)(a1 + 760) + 8LL) = a4[2];
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
    (struct B_TREE_NODE_HDR **)(a1 + 128),
    *(_DWORD *)(a1 + 768),
    a1 + 152);
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeIteratorFromSearchResult(
    (struct B_TREE_NODE_HDR **)(a1 + 128),
    (__int64)&v55,
    a1 + 152);
  v9 = v56;
  v11 = v55;
  v21 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 1416) + 2LL * *v56) >> 13;
  LODWORD(v56) = v21;
  v22 = 0;
  v54[0] = 0;
  while ( v11 )
  {
    v23 = *((_QWORD *)&v55 + 1) + 4LL;
    v24 = (unsigned __int16)*(_DWORD *)v11 + 4LL;
    *((_QWORD *)&v55 + 1) = v23;
    if ( v23 >= v11 + 4 * v24 )
    {
      v25 = (_DWORD **)(a1 + 144);
      if ( a1 == -128 )
      {
        v25 = 0LL;
      }
      if ( **v25 == -1 )
      {
        v27 = (_DWORD **)(a1 + 144);
        if ( a1 == -128 )
        {
          v27 = 0LL;
        }
        if ( **v27 == -1 )
        {
          LeafSibling = *(_QWORD *)(v11 + 8);
          goto LABEL_48;
        }
        LeafSibling = 3358LL;
      }
      else
      {
        LeafSibling = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeFindLeafSibling(
                        (struct B_TREE_NODE_HDR **)(a1 + 128),
                        v11);
        if ( LeafSibling == -1 )
        {
          v23 = -1LL;
LABEL_35:
          v22 = v54[0];
          v21 = (unsigned int)v56;
          goto LABEL_36;
        }
LABEL_48:
        if ( !LeafSibling )
        {
          v23 = 0LL;
          goto LABEL_35;
        }
      }
      v23 = LeafSibling + 16;
      *(_QWORD *)&v55 = LeafSibling;
      *((_QWORD *)&v55 + 1) = LeafSibling + 16;
      v11 = LeafSibling;
      goto LABEL_35;
    }
LABEL_36:
    if ( !v23 )
    {
      break;
    }
    v28 = *(_DWORD *)v23;
    v29 = v28 >> *(_DWORD *)(a1 + 456);
    v30 = *(_DWORD *)(a1 + 464) * (v28 & *(_DWORD *)(a1 + 460));
    _BitScanReverse((unsigned int *)&v31, v29);
    v54[0] = 0;
    v32 = (_DWORD *)(*(unsigned int *)(a1 + 472)
                   + v30
                   + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v31 + 192) + 16 * (v29 ^ (unsigned int)(1 << v31))));
    if ( v32 != a4 )
    {
      if ( v32[2] != a4[2] )
      {
        break;
      }
      if ( ((a4[1] ^ v32[1]) & 0xFFF) == 0 )
      {
        v33 = (unsigned int)(*v32 >> *(_DWORD *)(a1 + 812));
        if ( *(unsigned __int16 *)(*(_QWORD *)(a1 + 1416) + 2 * v33) >> 13 >= v21 )
        {
          v34 = *(_QWORD *)(*(_QWORD *)(a1 + 800) + 7424LL);
          if ( v34 && (v34 == -1 || _bittest64(*(const signed __int64 **)(v34 + 16), v33))
            || (v32[1] & 0xFFFFF000) >= 0xFFEFF000 )
          {
            v11 = v55;
          }
          else
          {
            v11 = v55;
            if ( v8 + 8 > v59 )
            {
              v12 = -2147483643;
              v13 = 0;
              goto LABEL_66;
            }
            *(_QWORD *)v8 = 0LL;
            *(_DWORD *)v8 = *v32;
            *(_DWORD *)(v8 + 4) = v32[1] >> 12;
            v8 += 8LL;
            ++*(_BYTE *)(v5 + 6);
          }
        }
      }
    }
    v54[0] = ++v22;
    if ( v22 >= 0x10 )
    {
      break;
    }
  }
  v35 = *(_BYTE *)(v5 + 6);
  v13 = 0;
  if ( v35 )
  {
    v36 = (int *)(v8 - 8LL * *(unsigned __int8 *)(v5 + 6));
    if ( v35 > 1u )
    {
      *(_QWORD *)&Context = *v9;
      *((_QWORD *)&Context + 1) = a1;
      qsort_s(v36, *(unsigned __int8 *)(v5 + 6), 8uLL, ST_STORE<SM_TRAITS>::StDmCombineTargetCompare, &Context);
    }
    for ( j = &v36[2 * *(unsigned __int8 *)(v5 + 6)]; v36 < j; *v39 *= 16 )
    {
      v38 = *v36;
      v39 = v36 + 1;
      *(_QWORD *)v36 = 0LL;
      if ( v36 != (int *)-4LL )
      {
        *v39 = v38 & *(_DWORD *)(a1 + 808);
      }
      if ( v36 )
      {
        *v36 = v38 >> *(_DWORD *)(a1 + 812);
      }
      v36 += 2;
    }
    v6 = v57;
LABEL_64:
    *v6 = *((unsigned __int16 *)v9 + 3);
    v6[1] = a4[2];
    v6[2] = a4[1] & 0xFFF;
    *((_WORD *)v9 + 3) = v5 + 8 * (*(unsigned __int8 *)(v5 + 6) + 1) - (_WORD)v9;
  }
  v12 = 0;
LABEL_66:
  v40 = a1 == -128;
  v41 = a1 + 128;
  v42 = (_DWORD **)(v41 + 16);
  if ( v40 )
  {
    v42 = 0LL;
  }
  if ( **v42 != -1 )
  {
    if ( v11 )
    {
      v43 = *(struct B_TREE_NODE_HDR **)v41;
      if ( v11 != *(_QWORD *)v41 )
      {
        if ( v43 )
        {
          v13 = *((unsigned __int8 *)v43 + 2);
        }
        v44 = 16LL * v13;
        v45 = v44 + 15;
        if ( v44 + 15 < v44 )
        {
          v45 = 0xFFFFFFFFFFFFFF0LL;
        }
        v46 = v45 & 0xFFFFFFFFFFFFFFF0uLL;
        v47 = alloca(v46);
        v48 = *(_DWORD *)(v11 + 16);
        v49 = alloca(v46);
        v64 = 1LL;
        v63 = v13;
        v61 = 0LL;
        v62 = 0;
        v60 = v54;
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
          (struct B_TREE_NODE_HDR **)v41,
          v48,
          (__int64)&v60);
        v50 = *((_QWORD *)&v55 + 2 * v13 - 4);
        v51 = *(_QWORD *)&v54[4 * v13 - 8];
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
          (struct B_TREE_NODE_HDR **)v41,
          (__int64)&v60);
        v52 = (void **)(v50 - 8);
        if ( v50 <= v51 + 16 )
        {
          v52 = (void **)(v51 + 8);
        }
        if ( **(_DWORD **)(v41 + 16) != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(v41 + 16), v52);
        }
      }
    }
  }
  return v12;
}
