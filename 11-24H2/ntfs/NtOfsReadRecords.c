/*
 * XREFs of NtOfsReadRecords @ 0x14018C72C
 * Callers:
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E950C (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1400E9EF4 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsGetNextViewEntry @ 0x14018C5FC (NtfsGetNextViewEntry.c)
 *     NtfsQueryFsControlInfo @ 0x1401955B8 (NtfsQueryFsControlInfo.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401DA50C (NtOfsLookupSecurityDescriptorInIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x140160310 (NtfsReinitializeIndexContext.c)
 */

__int64 __fastcall NtOfsReadRecords(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7,
        unsigned int *a8,
        unsigned int a9,
        char *a10)
{
  __int64 v11; // rbx
  unsigned int v13; // edi
  unsigned int v14; // r14d
  unsigned int v15; // esi
  char *PoolWithTag; // rbx
  _QWORD *v17; // r13
  int v18; // eax
  unsigned int v19; // r8d
  unsigned __int16 *v20; // rbx
  int v21; // eax
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  unsigned int v24; // ecx
  char *v25; // r9
  unsigned int v26; // ecx
  void *v27; // rcx
  __int64 v29; // [rsp+30h] [rbp-58h] BYREF
  int v30; // [rsp+38h] [rbp-50h]
  unsigned int v31; // [rsp+3Ch] [rbp-4Ch]
  _QWORD *v32; // [rsp+40h] [rbp-48h]
  char v34; // [rsp+A0h] [rbp+18h]
  unsigned __int16 v36; // [rsp+B0h] [rbp+28h]
  unsigned int v37; // [rsp+B0h] [rbp+28h]
  unsigned int v38; // [rsp+B0h] [rbp+28h]
  PVOID v39; // [rsp+B8h] [rbp+30h]
  unsigned int v40; // [rsp+D0h] [rbp+48h]
  char *v41; // [rsp+D8h] [rbp+50h]

  v11 = a2;
  v13 = 0;
  LOBYTE(v29) = 0;
  v14 = 0;
  HIDWORD(v29) = 0;
  v15 = 0;
  v34 = 0;
  if ( !*(_QWORD *)a3 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x190uLL, 0x7646744Eu);
    *(_QWORD *)a3 = PoolWithTag;
    memset(PoolWithTag, 0, 0x170uLL);
    *((_QWORD *)PoolWithTag + 12) = PoolWithTag + 112;
    *((_WORD *)PoolWithTag + 164) = 3;
    *(_QWORD *)(*(_QWORD *)a3 + 376LL) = *(_QWORD *)a3 + 388LL;
    *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
    *(_DWORD *)(*(_QWORD *)a3 + 384LL) = 12;
    v11 = a2;
  }
  v17 = *(_QWORD **)a3;
  v32 = v17;
  v17[42] = a5;
  v17[43] = a6;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v11 + 184), v11, 0);
  if ( a4 )
  {
    FindFirstIndexEntry(a1, v11, a4, (__int64)v17);
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*(_QWORD *)a3 + 368LL) )
  {
LABEL_5:
    while ( v14 <= *a7 )
    {
      v30 = 1;
      v18 = 1;
      if ( v34 )
        v18 = 5;
      v30 = v18;
      if ( (int)FindNextIndexEntry2(a1, v11, 0LL, (__int64)v17, v18, &v29) >= 0 )
      {
        if ( v14 == *a7 )
          break;
        v34 = 1;
        v20 = *(unsigned __int16 **)(v17[38] + 24LL);
        v21 = *v20;
        if ( (unsigned __int16)v21 < 0x10u
          || (v22 = v20[4], v21 + (unsigned int)v20[1] > (unsigned int)v22)
          || (v23 = v20[5], v36 = v20[5], v23 + 16 > v22) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2D07ECu);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, 0, 2951148LL);
        }
        if ( (unsigned int)v23 > a9 )
          goto LABEL_33;
        memmove(a10, v20 + 8, v20[5]);
        *((_QWORD *)a8 + 1) = a10;
        *a8 = v36;
        v24 = (v36 + 3) & 0xFFFFFFFC;
        v25 = &a10[v24];
        v41 = v25;
        v40 = a9 - v24;
        v31 = v40;
        v37 = v20[1];
        if ( v37 > v40 )
        {
LABEL_33:
          v11 = a2;
          break;
        }
        memmove(v25, (char *)v20 + *v20, v20[1]);
        *((_QWORD *)a8 + 3) = v41;
        a8[4] = v37;
        v26 = (v37 + 3) & 0xFFFFFFFC;
        a10 = &v41[v26];
        a9 = v40 - v26;
        v31 = a9;
        if ( *a8 > *(_DWORD *)(*(_QWORD *)a3 + 384LL) )
        {
          v38 = (*a8 + 19) & 0xFFFFFFFC;
          v39 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v38, 0x7646744Eu);
          v27 = *(void **)(*(_QWORD *)a3 + 376LL);
          if ( v27 != (void *)(*(_QWORD *)a3 + 388LL) )
            ExFreePoolWithTag(v27, 0);
          *(_QWORD *)(*(_QWORD *)a3 + 376LL) = v39;
          *(_DWORD *)(*(_QWORD *)a3 + 384LL) = v38;
        }
        memmove(*(void **)(*(_QWORD *)a3 + 376LL), *((const void **)a8 + 1), *a8);
        *(_DWORD *)(*(_QWORD *)a3 + 368LL) = *a8;
        a8 += 8;
        HIDWORD(v29) = ++v14;
        v11 = a2;
      }
      else
      {
        if ( !(_BYTE)v29 )
        {
          *(_DWORD *)(*(_QWORD *)a3 + 368LL) = 0;
          if ( v14 || !a4 )
          {
            v15 = -1073741197;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v19 = 2951110;
          }
          else
          {
            v15 = -1073741198;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v19 = 2951106;
          }
          goto LABEL_14;
        }
        NtfsReinitializeIndexContext((__int64)a1, (__int64)v17);
        FindFirstIndexEntry(a1, v11, *(_QWORD *)a3 + 368LL, (__int64)v17);
        v34 = 1;
      }
    }
  }
  else
  {
    v15 = -1073741197;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 2951039;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v19);
    }
LABEL_15:
    v14 = HIDWORD(v29);
  }
  NtfsReinitializeIndexContext((__int64)a1, (__int64)v17);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 184), 0);
  *a7 = v14;
  if ( !v14 )
    return v15;
  return v13;
}
