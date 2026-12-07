/*
 * XREFs of ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callers:
 *     ?StDmPageError@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@J@Z
 * Callees:
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?ST_PAGE_RECORD_GET@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_PAGE_RECORD@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_ENTRY@1@@Z
 *     ?StDmFixSingleBitCorruption@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEADKK@Z
 *     ?StDmPageError@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@J@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     ?StRegionAccessExceptionFilter@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_EXCEPTION_POINTERS@@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAJ@Z
 *     memmove
 *     MmStoreLogDecompressionFailure
 *     SmBugCheck
 *     SmHpChunkUnprotect
 *     SmRecordDecompressionFailureDumpPayload
 *     SmStoreDecompressBuffer
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmHandleDecompressionFailure(
        __int64 a1,
        void *a2,
        __m128i *a3,
        ULONG_PTR a4,
        __int64 a5)
{
  unsigned int v8; // esi
  _DWORD *v9; // r14
  __int64 v10; // r15
  char *v11; // rdx
  int v12; // edx
  unsigned __int16 *v13; // rbx
  __m128i *v14; // r15
  __int64 v15; // r8
  unsigned __int16 *v16; // r14
  ULONG v17; // eax
  int v18; // eax
  unsigned int v19; // edx
  int v20; // esi
  ULONG v22; // [rsp+58h] [rbp-80h]
  __int64 v23; // [rsp+60h] [rbp-78h]
  __int128 v24; // [rsp+68h] [rbp-70h] BYREF
  __int128 v25; // [rsp+78h] [rbp-60h]
  __int64 v26; // [rsp+88h] [rbp-50h]
  ULONG_PTR v27; // [rsp+90h] [rbp-48h]

  v27 = a4;
  v8 = 0;
  v22 = *(_DWORD *)a4 >> *(_DWORD *)(a1 + 812);
  v23 = (__int64)a2 - (unsigned int)(16 * (*(_DWORD *)a4 & *(_DWORD *)(a1 + 808)));
  v9 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 1LL;
  DWORD2(v25) = -1;
  StLockAcquireShared((struct VLOCK *)(*(_QWORD *)(a1 + 800) + 6848LL));
  v10 = a5;
  if ( (int)B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
              (struct NP_CONTEXT **)a1,
              *(_DWORD *)(*(_QWORD *)(a5 + 408) + 16LL),
              (__int64)&v24) >= 0 )
  {
    if ( DWORD2(v25) == -1 || !DWORD2(v25) )
    {
      v11 = (char *)&v24 + 8;
    }
    else
    {
      v11 = (char *)(v24 + 16LL * (unsigned int)(DWORD2(v25) - 1));
    }
    v9 = ST_STORE<SM_TRAITS>::ST_PAGE_RECORD_GET((_DWORD *)a1, *((_QWORD *)v11 + 1));
  }
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultCleanup(
    (struct NP_CONTEXT **)a1,
    (__int64)&v24,
    0);
  if ( v9 )
  {
    v12 = 4096;
    if ( (v9[1] & 0xFFF) != 0 )
    {
      v12 = v9[1] & 0xFFF;
    }
    v13 = (unsigned __int16 *)(a4 + 4);
    if ( *(unsigned __int16 *)(a4 + 4) != v12 )
    {
      SmBugCheck(0x1C7u, 3uLL, a4, (ULONG_PTR)v9, 0LL);
    }
    SmHpChunkUnprotect(a1 + 192, (__int64)v9, 2, 2u);
  }
  else
  {
    v13 = (unsigned __int16 *)(a4 + 4);
  }
  StLockReleaseShared((struct VLOCK *)(*(_QWORD *)(a1 + 800) + 6848LL));
  if ( (*(_DWORD *)(a1 + 776) & 0x200000) != 0 )
  {
    v14 = *(__m128i **)(a5 + 440);
    memmove(v14, a2, *v13);
    if ( v14 )
    {
      v16 = (unsigned __int16 *)(a4 + 4);
      v8 = ST_STORE<SM_TRAITS>::StDmFixSingleBitCorruption(a1, v14, *(unsigned __int16 *)(a4 + 4), *(_DWORD *)(a4 + 16)) & 1;
    }
    else
    {
      v16 = (unsigned __int16 *)(v27 + 4);
    }
    v13 = v16;
    if ( v8 )
    {
      v17 = *v16;
      if ( (unsigned __int16)v17 >= 0x1000u )
      {
        memmove(a3, v14, 0x1000uLL);
        v18 = 0;
      }
      else
      {
        *(_QWORD *)(a4 + 8) = 2LL;
        v18 = SmStoreDecompressBuffer(
                *(_QWORD *)(a1 + 800),
                a3,
                v15,
                v14,
                v17,
                *(PVOID *)(a5 + 16),
                *(_QWORD *)(a5 + 448),
                (PSLIST_ENTRY *)(a4 + 8));
        *(_QWORD *)(a4 + 8) = 0LL;
      }
      v13 = v16;
      v10 = a5;
      if ( v18 >= 0 )
      {
        v8 |= 2u;
      }
    }
    else
    {
      v10 = a5;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 2324));
  v19 = *v13;
  _InterlockedIncrement(&dword_140E28A94);
  v20 = v8 >> 1;
  if ( v20 )
  {
    _InterlockedIncrement(&dword_140E28A90);
  }
  MmStoreLogDecompressionFailure((char *)a2, v19, v20, dword_140E28A90, dword_140E28A94);
  SmRecordDecompressionFailureDumpPayload(
    v23,
    *(_DWORD *)(a1 + 784),
    *v13,
    v22,
    *(_DWORD *)(a1 + 1376),
    *(_DWORD *)(a4 + 16),
    (int)a2,
    a3,
    (int *)(*(_QWORD *)(v10 + 408) + 16LL));
  if ( !v20 )
  {
    return 3221226720LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 2320));
  return 0LL;
}
