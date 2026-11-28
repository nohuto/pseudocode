/*
 * XREFs of TxfGetImplicitTrans @ 0x140276734
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x140111504 (TxfSatisfyFlushForTopsRange.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x14027A710 (TxfComputeTargetLsnsForCheckpoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F628 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x14019029C (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfGetImplicitTrans(_QWORD *a1, __int64 a2, __int64 a3, GUID **a4)
{
  GUID *v7; // rcx
  __int64 v8; // r13
  char v9; // cl
  _QWORD *v10; // r14
  _QWORD *v11; // rax
  _DWORD *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  int v15; // ebx
  _DWORD *v17; // [rsp+70h] [rbp+8h]

  v17 = 0LL;
  if ( a1 )
  {
    v7 = *(GUID **)(a2 + 696);
    if ( (*(_DWORD *)(a1[17] + 428LL) & 0x800) != 0 )
    {
      *a4 = v7;
      return 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v7[1].Data4 + 80LL), 1u);
    v8 = *(_QWORD *)(a2 + 696);
    v9 = 0;
    v10 = a1 + 54;
    v11 = (_QWORD *)a1[54];
    if ( !v11 )
    {
      v11 = a1 + 54;
      a1[55] = a1 + 54;
      *v10 = v10;
    }
    while ( 1 )
    {
      if ( v11 == v10 )
      {
        v12 = 0LL;
        goto LABEL_9;
      }
      v12 = v11 - 7;
      if ( *(v11 - 6) == v8 )
        break;
      v11 = (_QWORD *)*v11;
    }
    v9 = 1;
LABEL_9:
    if ( !v9 )
    {
      v12 = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
      memset(v12, 0, 0x48uLL);
      *v12 = 4720408;
      *((_QWORD *)v12 + 1) = v8;
      ++*(_DWORD *)(v8 + 4);
      v12[4] = 3;
      v13 = v12 + 14;
      v14 = *v10;
      if ( *(_QWORD **)(*v10 + 8LL) != v10 )
        __fastfail(3u);
      *v13 = v14;
      *((_QWORD *)v12 + 8) = v10;
      *(_QWORD *)(v14 + 8) = v13;
      *v10 = v13;
    }
    v17 = v12;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 696) + 24LL) + 80LL));
  }
  v15 = TxfTransMgrSearchAddTrans(a2, 0LL, 0LL, 0x18u, 0LL, a4);
  if ( v15 < 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 2 )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else
    {
      v15 = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3108A7u);
    }
  }
  if ( a1 )
  {
    if ( v15 == 29 )
    {
      TxfPostTransactionRelatedWorkItem((__int64)a1, 256, (__int64)*a4, 0, 1);
      ExRaiseStatus(-1073741608);
    }
    if ( v15 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v15 < 0xFFFFFFED
        && v15 != -1073741802
        && v15 != -1073741807
        && (unsigned int)(v15 + 2147483643) > 1
        && v15 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v15, 0x3108C2u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v15, 0, 0, 3213506LL);
    }
    if ( *a4 )
    {
      v17[4] |= 0x200u;
      *(_DWORD *)(a1[17] + 428LL) |= 0x800u;
    }
  }
  return (unsigned int)v15;
}
