/*
 * XREFs of ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?StDmRegionEvict@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_SEARCH_RESULTS@1@KKKK@Z
 *     ?StNpLeafDelete@?$ST_STORE@USM_TRAITS@@@@SAXPEAUNP_CTX@NP_CONTEXT@@_K@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeFindLeafSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?SmEvictKeys@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KPEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 *     ?StDmCombinePageEntry@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_PAGE_RECORD@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_ENTRY@1@@Z
 *     ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     ?StQueueCompaction@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_COMPACTION_CHECK_RESULT@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     SmEtwLogStoreOp
 *     SmHpChunkFree
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmPageRemove(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  REGHANDLE *v3; // rax
  int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // edi
  int v9; // r14d
  __int64 v10; // r15
  unsigned __int64 v11; // r12
  __int64 v12; // rax
  _DWORD **v13; // rax
  _DWORD **v14; // rcx
  __int64 LeafSibling; // rax
  ULONGLONG v16; // r14
  unsigned int v17; // ebx
  _DWORD *v18; // r13
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // r14
  __int64 v22; // r13
  int v23; // eax
  __int64 v24; // r14
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  unsigned __int64 v28; // r15
  unsigned int v29; // ecx
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // eax
  _DWORD **v33; // rax
  struct NP_CONTEXT *v34; // rax
  unsigned int v35; // edi
  int v36; // r14d
  __int64 v37; // rdi
  int v38; // eax
  _DWORD *v39; // rcx
  __int64 v40; // rbx
  int v41; // eax
  int v42; // eax
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  unsigned __int64 v45; // rcx
  void *v46; // rsp
  unsigned int v47; // edx
  void *v48; // rsp
  __int64 v49; // rdx
  unsigned __int64 v50; // rdi
  __int64 v51; // rbx
  void **v52; // rdx
  int v54; // [rsp+40h] [rbp+0h] BYREF
  unsigned int v55; // [rsp+44h] [rbp+4h] BYREF
  __int128 v56; // [rsp+48h] [rbp+8h] BYREF
  unsigned int v57; // [rsp+58h] [rbp+18h]
  unsigned int v58; // [rsp+5Ch] [rbp+1Ch]
  _DWORD *v59; // [rsp+60h] [rbp+20h]
  __int64 v60; // [rsp+68h] [rbp+28h]
  REGHANDLE *v61; // [rsp+70h] [rbp+30h]
  int *v62; // [rsp+78h] [rbp+38h] BYREF
  __int128 v63; // [rsp+80h] [rbp+40h]
  int v64; // [rsp+90h] [rbp+50h]
  unsigned int v65; // [rsp+94h] [rbp+54h]
  __int64 v66; // [rsp+98h] [rbp+58h]

  v2 = a1 + 24;
  v60 = a2;
  v3 = &qword_140E28A68;
  if ( (dword_140E28A74 & 0x10) == 0 )
  {
    v3 = 0LL;
  }
  v61 = v3;
  v57 = *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 8) - 1;
  v6 = *(_DWORD *)(a1 + 56);
  v56 = 0LL;
  if ( (v6 & 1) != 0 )
  {
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      (struct NP_CONTEXT **)a1,
      a1 + 24);
  }
  *(_DWORD *)(v2 + 32) &= ~1u;
  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 64),
      a1 + 88);
  }
  *(_DWORD *)(a1 + 120) &= ~1u;
  v7 = *(_DWORD *)(a2 + 8);
  v54 = 0;
  v8 = 0;
  v55 = 0;
  v9 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
         (struct NP_CONTEXT **)a1,
         v7,
         v2);
  if ( v9 == -1073741818 )
  {
    goto LABEL_58;
  }
  while ( 1 )
  {
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
      (struct NP_CONTEXT **)a1,
      (__int64)&v56,
      v2);
    v10 = v56;
    if ( !(_QWORD)v56 )
    {
      goto LABEL_83;
    }
    v11 = *((_QWORD *)&v56 + 1) + 8LL;
    v12 = (unsigned __int16)*(_DWORD *)v56 + 2LL;
    *((_QWORD *)&v56 + 1) = v11;
    if ( v11 < (__int64)v56 + 8 * v12 )
    {
      goto LABEL_20;
    }
    v13 = (_DWORD **)(a1 + 16);
    if ( !a1 )
    {
      v13 = 0LL;
    }
    v14 = (_DWORD **)(a1 + 16);
    if ( **v13 == -1 )
    {
      if ( !a1 )
      {
        v14 = 0LL;
      }
      if ( **v14 != -1 )
      {
        LeafSibling = 3358LL;
LABEL_19:
        v11 = LeafSibling + 16;
        *(_QWORD *)&v56 = LeafSibling;
        *((_QWORD *)&v56 + 1) = LeafSibling + 16;
        v10 = LeafSibling;
LABEL_20:
        v16 = v11;
        goto LABEL_21;
      }
      LeafSibling = *(_QWORD *)(v56 + 8);
    }
    else
    {
      LeafSibling = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSibling(
                      (struct NP_CONTEXT **)a1,
                      v56);
      if ( LeafSibling == -1 )
      {
        v16 = -1LL;
        goto LABEL_21;
      }
    }
    if ( LeafSibling )
    {
      goto LABEL_19;
    }
    v16 = 0LL;
LABEL_21:
    if ( v16 == -1LL )
    {
      v9 = -1073741818;
      goto LABEL_59;
    }
    if ( !v16 )
    {
      goto LABEL_83;
    }
    v17 = *(_DWORD *)v16;
    if ( v57 < *(_DWORD *)v16 )
    {
      goto LABEL_83;
    }
    v18 = ST_STORE<SM_TRAITS>::StDmCombinePageEntry(a1, v16);
    v59 = v18;
    v58 = *(_DWORD *)(v16 + 4);
    ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, (__int64)v18);
    if ( v61 )
    {
      SmEtwLogStoreOp(v61, 1, v16, v19, *v18, a1, 0, 0);
    }
    v20 = *(_DWORD *)(a1 + 48);
    v21 = a1 + 32;
    v22 = a1 + 32;
    if ( v20 != -1 && v20 )
    {
      v22 = *(_QWORD *)(a1 + 24) + 16LL * (unsigned int)(v20 - 1);
    }
    if ( *(_QWORD *)v22 == v10 )
    {
      *(_QWORD *)(v22 + 8) = v11;
      v2 = a1 + 24;
    }
    else
    {
      B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
        (struct NP_CONTEXT **)a1,
        a1 + 24);
      if ( *(_DWORD *)(a1 + 48) == -1 )
      {
        *(_OWORD *)v22 = v56;
        v2 = a1 + 24;
      }
      else
      {
        v2 = a1 + 24;
        B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
          (struct NP_CONTEXT **)a1,
          *(_DWORD *)(v10 + 16),
          a1 + 24);
        v23 = *(_DWORD *)(a1 + 48);
        if ( v23 != -1 && v23 )
        {
          v21 = *(_QWORD *)v2 + 16LL * (unsigned int)(v23 - 1);
        }
        *(_QWORD *)(v21 + 8) = v11;
      }
    }
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorCleanup(
      (__int64 *)&v56,
      (struct NP_CONTEXT **)a1);
    v24 = *(_QWORD *)(a1 + 800);
    v56 = 0LL;
    if ( (*(_BYTE *)(v24 + 6821) & 4) != 0 )
    {
      v25 = StLockAcquireExclusive((struct VLOCK *)(v24 + 6848));
      ++*(_QWORD *)(v24 + 6864);
      *(_DWORD *)(v24 + 6856) = v25;
    }
    v26 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteEx(
            a1,
            v2);
    v9 = v26;
    if ( v26 < 0 )
    {
      break;
    }
    if ( *(_BYTE *)(a1 + 776) )
    {
      v31 = *(_QWORD *)(a1 + 800);
      if ( (*(_BYTE *)(v31 + 6821) & 4) != 0 )
      {
        StLockReleaseExclusive(v31 + 6848, v27);
      }
      v28 = (unsigned __int64)v59;
    }
    else
    {
      v28 = (unsigned __int64)v59;
      v29 = v59[1];
      if ( !(v29 >> 12) )
      {
        NT_ASSERT("PageRecord->RefCount > 0");
      }
      v59[1] = v29 & 0xFFF | (((v29 >> 12) - 1) << 12);
      v30 = *(_QWORD *)(a1 + 800);
      if ( (*(_BYTE *)(v30 + 6821) & 4) != 0 )
      {
        StLockReleaseExclusive(v30 + 6848, v27);
      }
      if ( (*(_DWORD *)(v28 + 4) & 0xFFFFF000) != 0 )
      {
        goto LABEL_80;
      }
    }
    v32 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
            (struct B_TREE_NODE_HDR **)(a1 + 64),
            v58,
            a1 + 88);
    v9 = v32;
    if ( v32 >= 0 )
    {
      v9 = ST_STORE<SM_TRAITS>::StDmPageRecordRemove(a1, v28, a1 + 88);
      if ( v9 < 0 )
      {
        goto LABEL_58;
      }
      SmHpChunkFree(a1 + 192, v28);
      if ( (*(_DWORD *)(v60 + 16) & 1) != 0 )
      {
        v36 = v54;
        if ( v54 && v17 - v8 != v54 )
        {
          SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(*(_QWORD *)(a1 + 800));
          SMKM_STORE_MGR<SM_TRAITS>::SmEvictKeys(*(_QWORD *)(*(_QWORD *)(a1 + 800) + 7584LL), &v55, v54);
          v37 = *(_QWORD *)(a1 + 800);
          if ( (*(_BYTE *)(v37 + 6821) & 4) != 0 )
          {
            v38 = StLockAcquireExclusive((struct VLOCK *)(v37 + 6824));
            ++*(_QWORD *)(v37 + 6840);
            *(_DWORD *)(v37 + 6832) = v38;
          }
          v8 = v55;
          v36 = 0;
          v54 = 0;
        }
        v39 = *(_DWORD **)(a1 + 2312);
        if ( !*v39 || *v39 == 3 && v17 < v39[1] )
        {
          if ( !v36 )
          {
            v8 = v17;
          }
          v54 = v36 + 1;
          v55 = v8;
        }
      }
      if ( v57 == v17 )
      {
        v10 = v56;
LABEL_83:
        if ( v54 )
        {
          SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(*(_QWORD *)(a1 + 800));
          SMKM_STORE_MGR<SM_TRAITS>::SmEvictKeys(*(_QWORD *)(*(_QWORD *)(a1 + 800) + 7584LL), &v55, v54);
          v40 = *(_QWORD *)(a1 + 800);
          if ( (*(_BYTE *)(v40 + 6821) & 4) != 0 )
          {
            v41 = StLockAcquireExclusive((struct VLOCK *)(v40 + 6824));
            ++*(_QWORD *)(v40 + 6840);
            *(_DWORD *)(v40 + 6832) = v41;
          }
        }
        if ( !*(_BYTE *)(a1 + 776) && (*(_BYTE *)(a1 + 2296) & 3) != 3 )
        {
          v42 = ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1, 0, 0LL);
          if ( v42 )
          {
            ST_STORE<SM_TRAITS>::StQueueCompaction(a1, v42);
          }
        }
        v9 = 0;
        goto LABEL_59;
      }
    }
    else
    {
      if ( v32 == -1073741818 )
      {
        goto LABEL_58;
      }
      if ( v32 != -1073741275 || **(int **)(a1 + 2312) < 2 )
      {
        NT_ASSERT(
          "(((NTSTATUS)(Status)) >= 0) || Status == ((NTSTATUS)0xC0000006L) || (Status == ((NTSTATUS)0xC0000225L) && Data"
          "Mgr->PersistState->State >= PersistUnpersisting)");
      }
    }
LABEL_80:
    v9 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
           (struct NP_CONTEXT **)a1,
           *(_DWORD *)(v60 + 8),
           v2);
    if ( v9 == -1073741818 )
    {
      goto LABEL_58;
    }
  }
  if ( v26 != -1073741818 )
  {
    NT_ASSERT("(((NTSTATUS)(Status)) >= 0) || Status == ((NTSTATUS)0xC0000006L)");
  }
LABEL_58:
  v10 = v56;
LABEL_59:
  v33 = (_DWORD **)(a1 + 16);
  if ( !a1 )
  {
    v33 = 0LL;
  }
  if ( **v33 != -1 )
  {
    if ( v10 )
    {
      v34 = *(struct NP_CONTEXT **)a1;
      if ( v10 != *(_QWORD *)a1 )
      {
        if ( v34 )
        {
          v35 = *((unsigned __int8 *)v34 + 2);
        }
        else
        {
          v35 = 0;
        }
        v43 = 16LL * v35;
        v44 = v43 + 15;
        if ( v43 + 15 < v43 )
        {
          v44 = 0xFFFFFFFFFFFFFF0LL;
        }
        v45 = v44 & 0xFFFFFFFFFFFFFFF0uLL;
        v46 = alloca(v45);
        v47 = *(_DWORD *)(v10 + 16);
        v48 = alloca(v45);
        v66 = 1LL;
        v65 = v35;
        v63 = 0LL;
        v64 = 0;
        v62 = &v54;
        B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
          (struct NP_CONTEXT **)a1,
          v47,
          (__int64)&v62);
        v49 = 2LL * (v35 - 2);
        v50 = *((_QWORD *)&v56 + 2 * v35 - 4);
        v51 = *((_QWORD *)&v54 + v49);
        B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
          (struct NP_CONTEXT **)a1,
          (__int64)&v62);
        v52 = (void **)(v50 - 8);
        if ( v50 <= v51 + 16 )
        {
          v52 = (void **)(v51 + 8);
        }
        if ( **(_DWORD **)(a1 + 16) != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), v52);
        }
      }
    }
  }
  return (unsigned int)v9;
}
