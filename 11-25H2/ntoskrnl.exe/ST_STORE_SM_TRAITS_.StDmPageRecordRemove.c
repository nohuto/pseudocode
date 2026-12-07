/*
 * XREFs of ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 * Callers:
 *     ?StDmCombinePageRecords@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@1@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     SmArrayGrow
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmPageRecordRemove(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _DWORD *v4; // r15
  unsigned int v6; // esi
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rdi
  struct B_TREE_NODE_HDR **v10; // r13
  __int64 result; // rax
  int v12; // r14d
  unsigned int v13; // ebp
  __int64 v14; // rdx
  int v15; // r9d
  unsigned int v16; // ecx
  _QWORD *v17; // rdx
  char *v18; // r14
  char *v19; // rdx
  unsigned int v20; // r9d
  unsigned int v21; // r10d
  int v22; // edi
  unsigned int v23; // r12d
  int v24; // r14d
  unsigned int v25; // r11d
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  unsigned int v29; // eax
  void **v30; // rcx
  char *v31; // rdx
  unsigned int v32; // r14d
  int v33; // r10d
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  unsigned int v38; // eax
  __int64 v39; // rax
  unsigned int v40; // ecx
  int v41; // eax
  __int64 v42; // rax
  int v43; // edx
  __int64 v44; // r9
  __int64 v45; // rax
  unsigned int v46; // ecx
  _WORD *v47; // r10
  unsigned __int16 v48; // r8
  unsigned int v49; // edx
  __int64 v50; // r11
  unsigned int v51; // eax
  unsigned int v52; // ecx
  _BYTE *v53; // rdx
  _BYTE *v54; // r8
  int v55; // r8d
  unsigned int v56; // ebx
  unsigned int v57; // r11d
  __int64 v58; // rcx
  __int64 v59; // r8
  unsigned int v60; // eax
  __int64 v61; // rcx
  unsigned int v62; // [rsp+20h] [rbp-78h]
  char v63; // [rsp+24h] [rbp-74h]
  struct B_TREE_NODE_HDR *v64; // [rsp+28h] [rbp-70h]
  __int64 v65; // [rsp+30h] [rbp-68h]
  int v66; // [rsp+30h] [rbp-68h]
  _QWORD *v67; // [rsp+38h] [rbp-60h]
  __int64 v68; // [rsp+40h] [rbp-58h]
  __int64 v69; // [rsp+40h] [rbp-58h]
  char *v70; // [rsp+48h] [rbp-50h]
  __int64 v71; // [rsp+48h] [rbp-50h]
  __int64 v72; // [rsp+50h] [rbp-48h]
  int v75; // [rsp+B8h] [rbp+20h]

  v3 = a1;
  v4 = (_DWORD *)a2;
  v6 = ((unsigned int)a2 - ((a2 & 0xFFFFF000) + *(_DWORD *)(a1 + 472))) / *(_DWORD *)(a1 + 464)
     + (*(_DWORD *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 0x10) << *(_DWORD *)(a1 + 456));
  v7 = *(_DWORD *)(a1 + 112);
  if ( v7 == -1 || !v7 )
  {
    v8 = a1 + 96;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 88) + 16LL * (unsigned int)(v7 - 1);
  }
  if ( **(_DWORD **)(v8 + 8) != v6 )
  {
    NT_ASSERT("RegionEntry->PageRecordId == PageRecordId");
  }
  v9 = a1 + 152;
  v10 = (struct B_TREE_NODE_HDR **)(a1 + 128);
  v72 = a1 + 152;
  if ( (*(_DWORD *)(a1 + 184) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 128),
      a1 + 152);
  }
  *(_DWORD *)(v3 + 184) &= ~1u;
  result = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
             v3 + 64,
             a3);
  v12 = result;
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result != -1073741818 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0) || Status == ((NTSTATUS)0xC0000006L)");
    }
  }
  else
  {
    v13 = 0;
    if ( (*(_DWORD *)(v3 + 776) & 0x100000) != 0 )
    {
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
        (struct B_TREE_NODE_HDR **)(v3 + 128),
        v3 + 152);
      if ( *(_DWORD *)(v3 + 176) == -1 )
      {
        v15 = 0;
        v75 = 0;
        v17 = (_QWORD *)(v3 + 160);
      }
      else
      {
        v15 = 1;
        v75 = 1;
        v16 = 0;
        if ( *v10 )
        {
          v16 = *((unsigned __int8 *)*v10 + 2);
        }
        if ( *(_DWORD *)(v3 + 180) < v16 )
        {
          if ( !(unsigned int)SmArrayGrow(v16, v14, (unsigned int *)(v3 + 180), (const void **)(v3 + 152)) )
          {
            goto LABEL_39;
          }
          v15 = 1;
        }
        v17 = *(_QWORD **)v9;
      }
      v18 = (char *)*v10;
      v67 = v17;
      v64 = *v10;
      if ( !*v10 )
      {
        if ( !v15 )
        {
          *v17 = 0LL;
          v17[1] = 0LL;
        }
        goto LABEL_39;
      }
      while ( 1 )
      {
        v19 = v18 + 16;
        v20 = (unsigned __int16)*(_DWORD *)v18;
        v21 = -1;
        v70 = v18 + 16;
        if ( HIBYTE(*(_DWORD *)v18) )
        {
          if ( (unsigned __int16)*(_DWORD *)v18 )
          {
            v22 = *((_DWORD *)v10 + 82);
            v23 = v6 >> v22;
            v65 = *((unsigned int *)v10 + 86);
            v24 = *((_DWORD *)v10 + 84);
            v68 = (v6 & *((_DWORD *)v10 + 83)) * v24;
            do
            {
              v25 = *(_DWORD *)&v19[4 * ((v20 + v21) >> 1)];
              _BitScanReverse((unsigned int *)&v26, v25 >> v22);
              v27 = *((_QWORD *)v10[v26 + 8] + 2 * ((1 << v26) ^ (v25 >> v22)))
                  + v65
                  + v24 * (v25 & *((_DWORD *)v10 + 83));
              _BitScanReverse((unsigned int *)&v26, v23);
              v28 = *((_QWORD *)v10[v26 + 8] + 2 * (v23 ^ (1 << v26))) + v65;
              v29 = *(_DWORD *)(v27 + 8);
              if ( v29 < *(_DWORD *)(v68 + v28 + 8) || v29 <= *(_DWORD *)(v68 + v28 + 8) && v25 < v6 )
              {
                v21 = (v20 + v21) >> 1;
              }
              else
              {
                v20 = (v20 + v21) >> 1;
              }
              v19 = v70;
            }
            while ( v21 + 1 != v20 );
            v3 = a1;
            v18 = (char *)v64;
            v9 = a1 + 152;
          }
        }
        else if ( (unsigned __int16)*(_DWORD *)v18 )
        {
          v55 = *((_DWORD *)v10 + 82);
          v56 = v6 >> v55;
          v62 = *((_DWORD *)v10 + 83);
          v71 = *((unsigned int *)v10 + 86);
          v66 = *((_DWORD *)v10 + 84);
          v63 = v55;
          v69 = (v6 & v62) * v66;
          do
          {
            v57 = *(_DWORD *)&v19[16 * ((v20 + v21) >> 1)];
            _BitScanReverse((unsigned int *)&v58, v57 >> v55);
            v59 = v71 + *((_QWORD *)v10[v58 + 8] + 2 * ((1 << v58) ^ (v57 >> v55))) + v66 * (v57 & v62);
            _BitScanReverse((unsigned int *)&v58, v56);
            v60 = *(_DWORD *)(v59 + 8);
            v61 = v71 + *((_QWORD *)v10[v58 + 8] + 2 * (v56 ^ (1 << v58)));
            if ( v60 >= *(_DWORD *)(v69 + v61 + 8) && (v60 > *(_DWORD *)(v69 + v61 + 8) || v57 > v6) )
            {
              v20 = (v20 + v21) >> 1;
            }
            else
            {
              v21 = (v20 + v21) >> 1;
            }
            LOBYTE(v55) = v63;
            v19 = v18 + 16;
          }
          while ( v21 + 1 != v20 );
          v3 = a1;
          v9 = v72;
        }
        if ( v18[3] )
        {
          break;
        }
        if ( v75 )
        {
          *v67 = v18;
          v67[1] = &v18[16 * v20 + 16];
          v67 += 2;
        }
        if ( v20 )
        {
          v30 = (void **)&v18[16 * v20 + 8];
        }
        else
        {
          v30 = (void **)(v18 + 8);
        }
        if ( *(_DWORD *)v10[2] == -1 || v18[2] != 2 )
        {
          v18 = (char *)*v30;
          v64 = (struct B_TREE_NODE_HDR *)*v30;
        }
        else
        {
          v64 = NP_CONTEXT::NpLeafRefInternal(v10 + 2, v30, 2 * (*(_BYTE *)(v9 + 32) & 1u));
          v18 = (char *)v64;
          if ( !v64 )
          {
            goto LABEL_39;
          }
        }
      }
      v31 = &v18[4 * v20 + 16];
      *v67 = v18;
      v67[1] = v31;
      if ( v75 )
      {
        *(_DWORD *)(v9 + 24) = (((__int64)v67 - *(_QWORD *)v9) >> 4) + 1;
      }
      if ( v20 >= (unsigned __int16)*(_DWORD *)v18 )
      {
        goto LABEL_39;
      }
      v32 = *(_DWORD *)v31;
      v33 = *((_DWORD *)v10 + 84);
      v4 = (_DWORD *)a2;
      v34 = *(_DWORD *)v31 >> *((_DWORD *)v10 + 82);
      _BitScanReverse((unsigned int *)&v35, v34);
      v36 = *((unsigned int *)v10 + 86);
      v37 = *((_QWORD *)v10[v35 + 8] + 2 * ((1 << v35) ^ v34));
      v38 = v6 >> *((_DWORD *)v10 + 82);
      _BitScanReverse((unsigned int *)&v35, v38);
      v39 = v36 + *((_QWORD *)v10[v35 + 8] + 2 * ((1 << v35) ^ v38)) + (v6 & *((_DWORD *)v10 + 83)) * v33;
      v40 = *(_DWORD *)(v33 * (v32 & *((_DWORD *)v10 + 83)) + v36 + v37 + 8);
      if ( v40 < *(_DWORD *)(v39 + 8) || v40 > *(_DWORD *)(v39 + 8) || v32 < v6 || v32 > v6 )
      {
LABEL_39:
        NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
      }
      v41 = *(_DWORD *)(v3 + 176);
      if ( v41 == -1 || !v41 )
      {
        v42 = v3 + 160;
      }
      else
      {
        v42 = *(_QWORD *)(v3 + 152) + 16LL * (unsigned int)(v41 - 1);
      }
      if ( **(_DWORD **)(v42 + 8) != v6 )
      {
        NT_ASSERT("HashEntry->PageRecordId == PageRecordId");
      }
      v12 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeDeleteEx(
              v3 + 128,
              v3 + 152);
      if ( v12 < 0 )
      {
        NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
      }
    }
    v43 = 4096;
    if ( (v4[1] & 0xFFF) != 0 )
    {
      v43 = v4[1] & 0xFFF;
    }
    v44 = (unsigned int)(*v4 >> *(_DWORD *)(v3 + 812));
    v45 = *(_QWORD *)(v3 + 1416);
    v46 = *(unsigned __int16 *)(v45 + 2 * v44);
    v47 = (_WORD *)(v45 + 2 * v44);
    v48 = v46 & 0x1FFF;
    v49 = -((unsigned int)(*(_DWORD *)(v3 + 824) + 15 + v43) >> 4);
    if ( !*(_BYTE *)(v3 + 776) )
    {
      v13 = v46 >> 13;
    }
    *v47 = v49 + v46;
    *(_DWORD *)(v3 + 8LL * v13 + 2220) += v49;
    v50 = v3 + 16LL * v13;
    if ( *(_DWORD *)(v50 + 1640) != (_DWORD)v44 )
    {
      v51 = (unsigned int)(*(_DWORD *)(v3 + 808) + 1) >> 1;
      v52 = *v47 & 0x1FFF;
      if ( v48 < v51 && v48 )
      {
        if ( v52 >= v51 || (*v47 & 0x1FFF) == 0 )
        {
          --*(_DWORD *)(v3 + 1472);
          v53 = (_BYTE *)(*(_QWORD *)(v3 + 1464) + ((unsigned __int64)(unsigned int)v44 >> 3));
          *v53 |= 1 << (v44 & 7);
        }
      }
      else if ( v52 < v51 && (*v47 & 0x1FFF) != 0 )
      {
        v54 = (_BYTE *)(*(_QWORD *)(v3 + 1464) + ((unsigned __int64)(unsigned int)v44 >> 3));
        *v54 &= ~(1 << (v44 & 7));
        ++*(_DWORD *)(v3 + 1472);
      }
    }
    if ( (*v47 & 0x1FFF) == 0 && (_DWORD)v44 != *(_DWORD *)(v50 + 1640) )
    {
      ST_STORE<SM_TRAITS>::StReleaseRegion(v3, v44);
    }
    return (unsigned int)v12;
  }
  return result;
}
