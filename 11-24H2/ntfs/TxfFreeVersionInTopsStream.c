/*
 * XREFs of TxfFreeVersionInTopsStream @ 0x140110278
 * Callers:
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x14010FE1C (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfDeleteTxfVscb @ 0x140190618 (TxfDeleteTxfVscb.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x14027A5C4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x140285BEC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1402A6364 (TxfFreeAllTopsVersionsOnShutdown.c)
 * Callees:
 *     TxfDereferenceTxfQuotaControlBlock @ 0x140103E58 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfFreeTopsRange @ 0x14010FF64 (TxfFreeTopsRange.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x140290E88 (NtfsAcquireScbPagingResourceExclusive.c)
 */

char __fastcall TxfFreeVersionInTopsStream(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  unsigned int v6; // r13d
  __int64 v8; // rdi
  char v11; // r12
  __int64 v12; // r15
  signed __int32 v13; // eax
  char v14; // r14
  int v15; // ebx
  bool v16; // bp
  __int64 v17; // r8
  __int64 *v18; // rbx
  _DWORD *v19; // r15
  unsigned int v20; // ebx
  unsigned int v21; // r9d
  _QWORD *v22; // rbx
  __int64 v23; // rdi
  unsigned int v24; // r9d
  __int64 *v25; // rbx
  __int64 *v26; // rbp
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rdi
  _QWORD *v33; // rdx
  __int64 v35; // [rsp+30h] [rbp-68h]
  __int64 v36; // [rsp+38h] [rbp-60h]
  CLFS_LSN plsn1; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v38; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v39[9]; // [rsp+50h] [rbp-48h] BYREF

  v6 = 0;
  v8 = a3;
  v11 = 0;
  if ( a2 )
    v36 = *(_QWORD *)(a2 + 64);
  else
    v36 = 0LL;
  v12 = 0LL;
  v35 = 0LL;
  if ( (*(_DWORD *)(a3 + 8) & 0x20) == 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x800u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
      _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x80000u);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v8 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v8 + 152)) && !*(_QWORD *)(v8 + 288) )
    {
      while ( 1 )
      {
        v18 = *(__int64 **)(v8 + 296);
        if ( !v18 )
          break;
        if ( *v18 )
        {
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v18, 0);
          *v18 = 0LL;
        }
        *(_QWORD *)(v8 + 296) = v18[3];
        ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v18);
      }
      _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x28u);
      return v11;
    }
    if ( !a2
      || (v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 44), 1u),
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 44)),
          !v13)
      || a4 )
    {
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a1 + 408),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v8 + 280))
        || a5
        || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 1
        && (*(_DWORD *)(v8 + 8) & 0x200) != 0
        || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3
        || (v14 = 0, RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v8 + 152))) )
      {
        v14 = 1;
      }
      v15 = *(_DWORD *)(v8 + 8);
      v16 = (v15 & 8) == 0;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      if ( (v15 & 8) != 0
        || (LOBYTE(v17) = a6, (unsigned __int8)NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), v17)) )
      {
        if ( (v15 & 8) == 0 || v14 )
        {
          v19 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v8 + 152), 1u);
          if ( v19 )
          {
            v20 = (v14 != 0 ? 2 : 0) | ((v15 & 8) == 0 ? 49 : 32);
            do
            {
              v21 = v19[6] << 12;
              v38 = *((_QWORD *)v19 + 1) << 12;
              TxfFreeTopsRange(a1, 0LL, &v38, v21, v20);
              if ( v14 )
                RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 152), v19);
              v19 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v8 + 152), 0);
            }
            while ( v19 );
            v6 = 0;
          }
          if ( v16 )
          {
            while ( 1 )
            {
              v22 = *(_QWORD **)(v8 + 288);
              if ( !v22 )
                break;
              *(_QWORD *)(v8 + 288) = *v22;
              if ( *((_DWORD *)v22 + 2) )
              {
                v23 = v35;
                do
                {
                  if ( (v22[2 * v6 + 3] & 0x10000LL) == 0 )
                  {
                    v24 = LOWORD(v22[2 * v6 + 3]) << 12;
                    v39[0] = v22[2 * v6 + 2] << 12;
                    TxfFreeTopsRange(a1, 0LL, v39, v24, 0x33u);
                    v23 += LOWORD(v22[2 * v6 + 3]);
                  }
                  ++v6;
                }
                while ( v6 < *((_DWORD *)v22 + 2) );
                v35 = v23;
                v8 = a3;
              }
              ExFreeToLookasideListEx(&TxfTopsRangeEntryLookasideList, v22);
              v6 = 0;
            }
          }
          v12 = v35;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        if ( v16 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
          _InterlockedOr((volatile signed __int32 *)(v8 + 8), 8u);
        }
        if ( v14 )
          _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x20u);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        v14 = 0;
      }
      if ( *(_QWORD *)(v8 + 296) && (v14 || v12) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
        v25 = *(__int64 **)(v8 + 296);
        v26 = 0LL;
        while ( v25 )
        {
          if ( *v25 )
            *(_QWORD *)(*v25 + 16) -= v25[2] << 12;
          v25[2] = 0LL;
          if ( v14 || !v25[1] )
          {
            if ( *v25 )
            {
              *(_QWORD *)(*v25 + 16) -= v25[1] << 12;
              TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v25, 1);
              *v25 = 0LL;
            }
            v27 = v25[3];
            if ( v26 )
            {
              v26[3] = v27;
              ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v25);
            }
            else
            {
              *(_QWORD *)(v8 + 296) = v27;
              ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v25);
              v25 = *(__int64 **)(v8 + 296);
            }
          }
          else
          {
            v26 = v25;
            v25 = (__int64 *)v25[3];
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      v28 = (_QWORD *)(v8 + 48);
      v29 = *(_QWORD *)(v8 + 48);
      if ( v29 )
      {
        if ( *(_QWORD **)(v29 + 8) != v28 )
          goto LABEL_74;
        v30 = *(_QWORD **)(v8 + 56);
        if ( (_QWORD *)*v30 != v28 )
          goto LABEL_74;
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        *v28 = 0LL;
      }
      if ( v14 || (*(_DWORD *)(v8 + 8) & 0x1000) != 0 )
      {
        v11 = 0;
      }
      else
      {
        v31 = v36;
        if ( v36 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v36 + 136), 1u);
          v31 = v36;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 4));
        _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x1000u);
        v32 = (_QWORD *)(v8 + 64);
        v33 = *(_QWORD **)(a1 + 400);
        v11 = 1;
        if ( *v33 != a1 + 392 )
LABEL_74:
          __fastfail(3u);
        *v32 = a1 + 392;
        v32[1] = v33;
        *v33 = v32;
        *(_QWORD *)(a1 + 400) = v32;
        if ( v31 )
          ExReleaseResourceLite(*(PERESOURCE *)(v31 + 136));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
      return v11;
    }
  }
  return 0;
}
