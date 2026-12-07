/*
 * XREFs of TxfReserveSpaceForAbortPriv
 * Callers:
 *     NtfsProcessRollbackStruct
 *     TxfTransDoNextUndo
 *     TxfTransWriteLogArray
 * Callees:
 *     NtfsAllocateDiskFullContext
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall TxfReserveSpaceForAbortPriv(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // r8
  signed __int64 v12; // rcx
  signed __int64 v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rdx
  signed __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  signed __int64 v20; // rcx
  signed __int64 v21; // rdx
  signed __int64 v22; // rax
  signed __int64 v23; // rdx
  signed __int64 v24; // rax
  __int64 v25; // rbx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6376LL));
  v8 = *(_QWORD *)(a3 + 360);
  if ( v8 <= 0 )
  {
    goto LABEL_11;
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) -= (v8 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
  v9 = *(_QWORD *)(a2 + 16);
  v10 = *(_QWORD *)(v9 + 6368);
  if ( v10 < *(_QWORD *)(v9 + 8328) )
  {
    goto LABEL_28;
  }
  while ( 1 )
  {
    v11 = *(_QWORD **)(a2 + 16);
    v12 = v11[38] - (v11[41] + ((__int64)v11[41] >> 8) + v11[796]);
    if ( v12 <= 0 )
    {
      v12 = 0LL;
    }
    do
    {
      v13 = v11[1043];
      v14 = v13;
      if ( v12 < v13 )
      {
        v14 = _InterlockedCompareExchange64(v11 + 1043, v12, v13);
        v11 = *(_QWORD **)(a2 + 16);
      }
    }
    while ( v14 != v13 );
    do
    {
      v15 = v11[1044];
      v16 = v15;
      if ( v12 > v15 )
      {
        v16 = _InterlockedCompareExchange64(v11 + 1044, v12, v15);
        v11 = *(_QWORD **)(a2 + 16);
      }
    }
    while ( v16 != v15 );
LABEL_11:
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) += (a4
                                                 + *(_QWORD *)(a3 + 360)
                                                 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
    v17 = *(_QWORD *)(a2 + 16);
    v18 = *(_QWORD *)(v17 + 6368);
    if ( v18 > *(_QWORD *)(v17 + 8336) )
    {
      *(_QWORD *)(v17 + 8336) = v18;
    }
    v19 = *(_QWORD *)(a2 + 16);
    v20 = *(_QWORD *)(v19 + 304) - (*(_QWORD *)(v19 + 328) + (*(__int64 *)(v19 + 328) >> 8) + *(_QWORD *)(v19 + 6368));
    if ( v20 <= 0 )
    {
      v20 = 0LL;
    }
    do
    {
      v21 = *(_QWORD *)(v19 + 8344);
      v22 = v21;
      if ( v20 < v21 )
      {
        v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 8344), v20, v21);
        v19 = *(_QWORD *)(a2 + 16);
      }
    }
    while ( v22 != v21 );
    do
    {
      v23 = *(_QWORD *)(v19 + 8352);
      v24 = v23;
      if ( v20 > v23 )
      {
        v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 8352), v20, v23);
        v19 = *(_QWORD *)(a2 + 16);
      }
    }
    while ( v24 != v23 );
    v25 = *(_QWORD *)(v19 + 304) - (*(_QWORD *)(v19 + 328) + *(_QWORD *)(v19 + 6368));
    if ( v25 <= 0 )
    {
      v25 = 0LL;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v19 + 6376));
    *(_QWORD *)(a3 + 360) += a4;
    if ( v25 + 0x400000 >= 0 || !a1 )
    {
      break;
    }
    NtfsAllocateDiskFullContext(
      (__int64)a1,
      -(v25 + 0x400000) << *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL),
      0x28000318A15LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x318A16u);
    }
    v9 = NtfsRaiseStatusInternal((_DWORD)a1, -1073741697, 0, 0, 3246614LL);
LABEL_28:
    *(_QWORD *)(v9 + 8328) = v10;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
}
