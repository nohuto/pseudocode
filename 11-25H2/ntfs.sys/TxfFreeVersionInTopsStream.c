/*
 * XREFs of TxfFreeVersionInTopsStream
 * Callers:
 *     TxfDeleteTxfVscb
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery
 *     TxfFreeAllTopsVersionsOnShutdown
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint
 *     TxfProcessTxfVscbDereferencesForEOT
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive
 *     TxfDereferenceTxfQuotaControlBlock
 *     TxfFreeTopsRange
 */

char __fastcall TxfFreeVersionInTopsStream(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, BOOLEAN a6)
{
  unsigned int v6; // r13d
  __int64 v8; // rdi
  char v11; // r12
  __int64 v12; // r15
  signed __int32 v13; // eax
  char v14; // r14
  int v15; // ebx
  bool v16; // bp
  __int64 *v17; // rbx
  _DWORD *v18; // r15
  int v19; // ebx
  unsigned int v20; // r9d
  _QWORD *v21; // rbx
  __int64 v22; // rdi
  unsigned int v23; // r9d
  __int64 *v24; // rbx
  __int64 *v25; // rbp
  __int64 v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  __int64 v30; // rcx
  _QWORD *v31; // rdi
  _QWORD *v32; // rdx
  __int64 v34; // [rsp+30h] [rbp-68h]
  __int64 v35; // [rsp+38h] [rbp-60h]
  CLFS_LSN plsn1; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v37; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v38[9]; // [rsp+50h] [rbp-48h] BYREF

  v6 = 0;
  v8 = a3;
  v11 = 0;
  if ( a2 )
  {
    v35 = *(_QWORD *)(a2 + 64);
  }
  else
  {
    v35 = 0LL;
  }
  v12 = 0LL;
  v34 = 0LL;
  if ( (*(_DWORD *)(a3 + 8) & 0x20) == 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x800u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
    {
      _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x80000u);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v8 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v8 + 152)) && !*(_QWORD *)(v8 + 288) )
    {
      while ( 1 )
      {
        v17 = *(__int64 **)(v8 + 296);
        if ( !v17 )
        {
          break;
        }
        if ( *v17 )
        {
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v17, 0);
          *v17 = 0LL;
        }
        *(_QWORD *)(v8 + 296) = v17[3];
        ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v17);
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
      plsn1.Internal = _InterlockedCompareExchange64(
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
      if ( (v15 & 8) != 0 || NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), a6) )
      {
        if ( (v15 & 8) == 0 || v14 )
        {
          v18 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v8 + 152), 1u);
          if ( v18 )
          {
            v19 = (v14 != 0 ? 2 : 0) | ((v15 & 8) == 0 ? 49 : 32);
            do
            {
              v20 = v18[6] << 12;
              v37 = *((_QWORD *)v18 + 1) << 12;
              TxfFreeTopsRange(a1, 0LL, &v37, v20, v19);
              if ( v14 )
              {
                RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 152), v18);
              }
              v18 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v8 + 152), 0);
            }
            while ( v18 );
            v6 = 0;
          }
          if ( v16 )
          {
            while ( 1 )
            {
              v21 = *(_QWORD **)(v8 + 288);
              if ( !v21 )
              {
                break;
              }
              *(_QWORD *)(v8 + 288) = *v21;
              if ( *((_DWORD *)v21 + 2) )
              {
                v22 = v34;
                do
                {
                  if ( (v21[2 * v6 + 3] & 0x10000LL) == 0 )
                  {
                    v23 = LOWORD(v21[2 * v6 + 3]) << 12;
                    v38[0] = v21[2 * v6 + 2] << 12;
                    TxfFreeTopsRange(a1, 0LL, v38, v23, 51);
                    v22 += LOWORD(v21[2 * v6 + 3]);
                  }
                  ++v6;
                }
                while ( v6 < *((_DWORD *)v21 + 2) );
                v34 = v22;
                v8 = a3;
              }
              ExFreeToLookasideListEx(&TxfTopsRangeEntryLookasideList, v21);
              v6 = 0;
            }
          }
          v12 = v34;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        if ( v16 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
          _InterlockedOr((volatile signed __int32 *)(v8 + 8), 8u);
        }
        if ( v14 )
        {
          _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x20u);
        }
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        v14 = 0;
      }
      if ( *(_QWORD *)(v8 + 296) && (v14 || v12) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
        v24 = *(__int64 **)(v8 + 296);
        v25 = 0LL;
        while ( v24 )
        {
          if ( *v24 )
          {
            *(_QWORD *)(*v24 + 16) -= v24[2] << 12;
          }
          v24[2] = 0LL;
          if ( v14 || !v24[1] )
          {
            if ( *v24 )
            {
              *(_QWORD *)(*v24 + 16) -= v24[1] << 12;
              TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v24, 1);
              *v24 = 0LL;
            }
            v26 = v24[3];
            if ( v25 )
            {
              v25[3] = v26;
              ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v24);
            }
            else
            {
              *(_QWORD *)(v8 + 296) = v26;
              ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v24);
              v24 = *(__int64 **)(v8 + 296);
            }
          }
          else
          {
            v25 = v24;
            v24 = (__int64 *)v24[3];
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      v27 = (_QWORD *)(v8 + 48);
      v28 = *(_QWORD *)(v8 + 48);
      if ( v28 )
      {
        if ( *(_QWORD **)(v28 + 8) != v27 )
        {
          goto LABEL_74;
        }
        v29 = *(_QWORD **)(v8 + 56);
        if ( (_QWORD *)*v29 != v27 )
        {
          goto LABEL_74;
        }
        *v29 = v28;
        *(_QWORD *)(v28 + 8) = v29;
        *v27 = 0LL;
      }
      if ( v14 || (*(_DWORD *)(v8 + 8) & 0x1000) != 0 )
      {
        v11 = 0;
      }
      else
      {
        v30 = v35;
        if ( v35 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 1u);
          v30 = v35;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 4));
        _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x1000u);
        v31 = (_QWORD *)(v8 + 64);
        v32 = *(_QWORD **)(a1 + 400);
        v11 = 1;
        if ( *v32 != a1 + 392 )
        {
LABEL_74:
          __fastfail(3u);
        }
        *v31 = a1 + 392;
        v31[1] = v32;
        *v32 = v31;
        *(_QWORD *)(a1 + 400) = v31;
        if ( v30 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v30 + 136));
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
      return v11;
    }
  }
  return 0;
}
