/*
 * XREFs of ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmReuseCurrentRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_CURRENT_REGION@1@@Z
 * Callees:
 *     ?BTreeChangeKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAKPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeDelete@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeFindLeafSibling@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmpUpdateRegionState@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KJK@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memmove
 *     memset_0
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactRegions(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  __int64 v7; // r12
  __int64 v8; // rcx
  int v9; // r13d
  _WORD *v10; // rax
  int v11; // esi
  __int64 v12; // r14
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  _DWORD **v15; // rax
  __int64 LeafSibling; // rax
  _DWORD **v17; // rax
  unsigned int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rsi
  unsigned int *v24; // rsi
  int v25; // r9d
  int v26; // r8d
  int v27; // edx
  unsigned int v28; // r11d
  unsigned int v29; // r13d
  unsigned int v30; // r10d
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  unsigned int v34; // r12d
  __int64 v35; // rsi
  int v36; // eax
  __int64 v37; // rcx
  int v38; // eax
  unsigned int v39; // r8d
  unsigned int *v40; // r14
  unsigned int v41; // r12d
  int v42; // eax
  int v43; // eax
  __int64 v44; // r15
  _DWORD **v45; // rax
  struct B_TREE_NODE_HDR *v46; // rax
  unsigned int v47; // edi
  unsigned __int64 v48; // rax
  __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  void *v51; // rsp
  unsigned int v52; // edx
  void *v53; // rsp
  __int64 v54; // rdx
  unsigned __int64 v55; // rdi
  __int64 v56; // rbx
  void **v57; // rdx
  int v59; // [rsp+20h] [rbp+0h] BYREF
  int v60; // [rsp+24h] [rbp+4h]
  unsigned int v61; // [rsp+28h] [rbp+8h]
  unsigned int v62; // [rsp+2Ch] [rbp+Ch] BYREF
  __int128 v63; // [rsp+30h] [rbp+10h] BYREF
  unsigned int v64; // [rsp+40h] [rbp+20h]
  unsigned int *v65; // [rsp+48h] [rbp+28h]
  __int64 v66; // [rsp+50h] [rbp+30h]
  __int64 v67; // [rsp+58h] [rbp+38h]
  _WORD *v68; // [rsp+60h] [rbp+40h]
  _WORD *v69; // [rsp+68h] [rbp+48h]
  int *v70; // [rsp+70h] [rbp+50h] BYREF
  __int128 v71; // [rsp+78h] [rbp+58h]
  int v72; // [rsp+88h] [rbp+68h]
  unsigned int v73; // [rsp+8Ch] [rbp+6Ch]
  __int64 v74; // [rsp+90h] [rbp+70h]
  _QWORD v75[3]; // [rsp+A0h] [rbp+80h] BYREF
  int v76; // [rsp+B8h] [rbp+98h]
  int v77; // [rsp+BCh] [rbp+9Ch]
  __int64 v78; // [rsp+C0h] [rbp+A0h]
  char v79; // [rsp+C8h] [rbp+A8h] BYREF

  v7 = a3;
  v67 = a2;
  v64 = a3;
  v61 = a5;
  v66 = a4;
  memset_0(v75, 0, 0xA8uLL);
  v8 = *(_QWORD *)(a1 + 1416);
  v60 = 0;
  v9 = 0;
  v63 = 0LL;
  v10 = (_WORD *)(v8 + 2LL * a5);
  v69 = (_WORD *)(v8 + 2 * v7);
  v68 = v10;
  if ( v69 == v10 )
  {
    v59 = 0;
  }
  else
  {
    v59 = *v10 & 0x1FFF;
  }
  ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, *(_QWORD *)(a1 + 760));
  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 64),
      a1 + 88);
  }
  *(_DWORD *)(a1 + 120) &= ~1u;
  **(_DWORD **)(a1 + 760) = (_DWORD)v7 << *(_DWORD *)(a1 + 812);
  v11 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
          (struct B_TREE_NODE_HDR **)(a1 + 64),
          *(_DWORD *)(a1 + 768),
          a1 + 88);
  if ( v11 == -1073741818 )
  {
    goto LABEL_68;
  }
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorFromSearchResult(
    (struct B_TREE_NODE_HDR **)(a1 + 64),
    (__int64)&v63,
    a1 + 88);
  v12 = v63;
  while ( 1 )
  {
    if ( v9 )
    {
      **(_DWORD **)(a1 + 760) = (_DWORD)v7 << *(_DWORD *)(a1 + 812);
      v11 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
              (struct B_TREE_NODE_HDR **)(a1 + 64),
              *(_DWORD *)(a1 + 768),
              a1 + 88);
      if ( v11 == -1073741818 )
      {
        goto LABEL_69;
      }
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
        (__int64 *)&v63,
        (struct B_TREE_NODE_HDR **)(a1 + 64));
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorFromSearchResult(
        (struct B_TREE_NODE_HDR **)(a1 + 64),
        (__int64)&v63,
        a1 + 88);
      v12 = v63;
    }
    if ( !v12 )
    {
LABEL_85:
      v11 = 0;
      goto LABEL_69;
    }
    v13 = *((_QWORD *)&v63 + 1) + 4LL;
    v14 = (unsigned __int16)*(_DWORD *)v12 + 4LL;
    *((_QWORD *)&v63 + 1) = v13;
    if ( v13 >= v12 + 4 * v14 )
    {
      v15 = (_DWORD **)(a1 + 80);
      if ( a1 == -64 )
      {
        v15 = 0LL;
      }
      if ( **v15 == -1 )
      {
        v17 = (_DWORD **)(a1 + 80);
        if ( a1 == -64 )
        {
          v17 = 0LL;
        }
        if ( **v17 != -1 )
        {
          LeafSibling = 3358LL;
LABEL_22:
          v13 = LeafSibling + 16;
          *(_QWORD *)&v63 = LeafSibling;
          *((_QWORD *)&v63 + 1) = LeafSibling + 16;
          v12 = LeafSibling;
          goto LABEL_23;
        }
        LeafSibling = *(_QWORD *)(v12 + 8);
      }
      else
      {
        LeafSibling = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindLeafSibling(
                        (struct B_TREE_NODE_HDR **)(a1 + 64),
                        v12);
        if ( LeafSibling == -1 )
        {
          v13 = -1LL;
          goto LABEL_23;
        }
      }
      if ( LeafSibling )
      {
        goto LABEL_22;
      }
      v13 = 0LL;
    }
LABEL_23:
    if ( v13 == -1LL )
    {
      goto LABEL_84;
    }
    if ( !v13 )
    {
      goto LABEL_85;
    }
    v18 = *(_DWORD *)v13;
    v19 = (unsigned int)(*(_DWORD *)v13 >> *(_DWORD *)(a1 + 456));
    v20 = *(_DWORD *)(a1 + 464) * (v18 & *(_DWORD *)(a1 + 460));
    _BitScanReverse((unsigned int *)&v21, v19);
    v62 = v18;
    v22 = *(_DWORD *)(a1 + 808);
    LODWORD(v65) = 0;
    v23 = *(_QWORD *)(*(_QWORD *)(a1 + 8 * v21 + 192) + 16 * (v19 ^ (unsigned int)(1 << v21)));
    LODWORD(v21) = *(_DWORD *)(a1 + 812);
    v24 = (unsigned int *)(*(unsigned int *)(a1 + 472) + v20 + v23);
    v65 = v24;
    v25 = *v24 & v22;
    if ( *v24 >> v21 != (_DWORD)v7 )
    {
      goto LABEL_85;
    }
    v26 = *(_DWORD *)(a1 + 824);
    v27 = 4096;
    v28 = v61;
    if ( (v24[1] & 0xFFF) != 0 )
    {
      v27 = v24[1] & 0xFFF;
    }
    v29 = (unsigned int)(v27 + v26 + 15) >> 4;
    v30 = v26 + (-*(_DWORD *)(*(_QWORD *)(a1 + 1400) + 8LL) & (v27 + *(_DWORD *)(*(_QWORD *)(a1 + 1400) + 8LL) - 1));
    if ( v61 == (_DWORD)v7 || v29 + (*v68 & 0x1FFF) <= *(_DWORD *)(a1 + 816) )
    {
      v31 = v66;
      v32 = v59;
    }
    else
    {
      v31 = v67;
      v68 = v69;
      v32 = 0;
      v61 = v7;
      v28 = v7;
      v66 = v67;
      v59 = 0;
      v60 = 0;
    }
    if ( v25 != v32 || (_DWORD)v7 != v28 )
    {
      break;
    }
LABEL_64:
    v43 = v29 + v32;
    v9 = v60;
    v59 = v43;
    if ( a6 && (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1, 0, 0LL) != 2 )
    {
      v11 = -2147483634;
      goto LABEL_69;
    }
  }
  if ( !v31 )
  {
    v11 = -1073741802;
    goto LABEL_69;
  }
  memmove((void *)(v31 + (unsigned int)(16 * v32)), (const void *)(v67 + (unsigned int)(16 * v25)), v30);
  ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, (__int64)v24);
  v33 = *(_DWORD *)(a1 + 112);
  v34 = v59 | (v61 << *(_DWORD *)(a1 + 812));
  if ( v33 == -1 || !v33 )
  {
    v35 = a1 + 96;
  }
  else
  {
    v35 = *(_QWORD *)(a1 + 88) + 16LL * (unsigned int)(v33 - 1);
  }
  if ( *(_QWORD *)v35 == v12 )
  {
    *(_QWORD *)(v35 + 8) = *((_QWORD *)&v63 + 1);
  }
  else
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 64),
      a1 + 88);
    if ( *(_DWORD *)(a1 + 112) == -1 )
    {
      *(_OWORD *)v35 = v63;
    }
    else
    {
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
        (struct B_TREE_NODE_HDR **)(a1 + 64),
        *(_DWORD *)(v12 + 16),
        a1 + 88);
      v36 = *(_DWORD *)(a1 + 112);
      if ( v36 == -1 || !v36 )
      {
        v37 = a1 + 96;
      }
      else
      {
        v37 = *(_QWORD *)(a1 + 88) + 16LL * (unsigned int)(v36 - 1);
      }
      *(_QWORD *)(v37 + 8) = *((_QWORD *)&v63 + 1);
    }
  }
  if ( !v60 )
  {
    **(_DWORD **)(a1 + 760) = v34;
    v38 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
            (_DWORD *)(a1 + 64),
            (unsigned __int64 *)(a1 + 88),
            *(_DWORD *)(a1 + 768));
    if ( v38 )
    {
      if ( v38 == -1 )
      {
LABEL_84:
        v11 = -1073741818;
        goto LABEL_69;
      }
      v39 = v62;
      *v65 = v34;
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
        (_DWORD *)(a1 + 64),
        (unsigned __int64 *)(a1 + 88),
        v39);
      goto LABEL_61;
    }
    v60 = 1;
  }
  v40 = v65;
  **(_DWORD **)(a1 + 760) = *v65;
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
    (_DWORD *)(a1 + 64),
    (unsigned __int64 *)(a1 + 88),
    *(_DWORD *)(a1 + 768));
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
    (__int64 *)&v63,
    (struct B_TREE_NODE_HDR **)(a1 + 64));
  *v40 = v34;
  v41 = v62;
  v75[1] = 0LL;
  v75[2] = 0LL;
  v78 = 0LL;
  v76 = 0;
  v63 = 0LL;
  v75[0] = &v79;
  v77 = 8;
  v11 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeInsert(
          (struct B_TREE_NODE_HDR **)(a1 + 64),
          &v62,
          (__int64)v75);
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
    (struct B_TREE_NODE_HDR **)(a1 + 64),
    (__int64)v75);
  if ( v11 < 0 )
  {
    *v40 = **(_DWORD **)(a1 + 760);
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
      (_DWORD *)(a1 + 64),
      (unsigned __int64 *)(a1 + 88),
      v41);
    goto LABEL_68;
  }
  v42 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDelete(
          (struct B_TREE_NODE_HDR **)(a1 + 64),
          *(_DWORD *)(a1 + 768),
          a1 + 88);
  v11 = v42;
  if ( v42 >= 0 )
  {
    v12 = v63;
LABEL_61:
    LODWORD(v7) = v64;
    if ( v64 != v61 )
    {
      ST_STORE<SM_TRAITS>::StDmpUpdateRegionState(a1, v64, -v29, 1);
      ST_STORE<SM_TRAITS>::StDmpUpdateRegionState(a1, v61, v29, 0);
    }
    v32 = v59;
    goto LABEL_64;
  }
  if ( v42 != -1073741818 )
  {
    NT_ASSERT("(((NTSTATUS)(Status)) >= 0) || Status == ((NTSTATUS)0xC0000006L)");
  }
LABEL_68:
  v12 = v63;
LABEL_69:
  v44 = a1 + 64;
  v45 = (_DWORD **)(a1 + 80);
  if ( a1 == -64 )
  {
    v45 = 0LL;
  }
  if ( **v45 != -1 )
  {
    if ( v12 )
    {
      v46 = *(struct B_TREE_NODE_HDR **)v44;
      if ( v12 != *(_QWORD *)v44 )
      {
        v47 = 0;
        if ( v46 )
        {
          v47 = *((unsigned __int8 *)v46 + 2);
        }
        v48 = 16LL * v47;
        v49 = v48 + 15;
        if ( v48 + 15 < v48 )
        {
          v49 = 0xFFFFFFFFFFFFFF0LL;
        }
        v50 = v49 & 0xFFFFFFFFFFFFFFF0uLL;
        v51 = alloca(v50);
        v52 = *(_DWORD *)(v12 + 16);
        v53 = alloca(v50);
        v74 = 1LL;
        v73 = v47;
        v71 = 0LL;
        v72 = 0;
        v70 = &v59;
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
          (struct B_TREE_NODE_HDR **)v44,
          v52,
          (__int64)&v70);
        v54 = 2LL * (v47 - 2);
        v55 = *((_QWORD *)&v61 + 2 * v47 - 4);
        v56 = *((_QWORD *)&v59 + v54);
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
          (struct B_TREE_NODE_HDR **)v44,
          (__int64)&v70);
        v57 = (void **)(v55 - 8);
        if ( v55 <= v56 + 16 )
        {
          v57 = (void **)(v56 + 8);
        }
        if ( **(_DWORD **)(v44 + 16) != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(v44 + 16), v57);
        }
      }
    }
  }
  return (unsigned int)v11;
}
