/*
 * XREFs of TxfGetImplicitTrans
 * Callers:
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfPrepareFileForTxfLogging
 *     TxfSatisfyFlushForTopsRange
 * Callees:
 *     memset
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfPostTransactionRelatedWorkItem
 *     TxfTransMgrSearchAddTrans
 */

__int64 __fastcall TxfGetImplicitTrans(_LIST_ENTRY *a1, __int64 a2, __int64 a3, GUID **a4)
{
  GUID *v7; // rcx
  __int64 v8; // r13
  char v9; // cl
  _LIST_ENTRY *v10; // r14
  _LIST_ENTRY *Flink; // rax
  _DWORD *p_Blink; // rbx
  _LIST_ENTRY *v13; // rax
  _LIST_ENTRY *v14; // rdx
  signed int v15; // ebx
  _DWORD *v17; // [rsp+70h] [rbp+8h]

  v17 = 0LL;
  if ( a1 )
  {
    v7 = *(GUID **)(a2 + 696);
    if ( (HIDWORD(a1[8].Blink[26].Blink) & 0x800) != 0 )
    {
      *a4 = v7;
      return 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v7[1].Data4 + 80LL), 1u);
    v8 = *(_QWORD *)(a2 + 696);
    v9 = 0;
    v10 = a1 + 27;
    Flink = a1[27].Flink;
    if ( !Flink )
    {
      Flink = a1 + 27;
      a1[27].Blink = a1 + 27;
      v10->Flink = v10;
    }
    while ( 1 )
    {
      if ( Flink == v10 )
      {
        p_Blink = 0LL;
        goto LABEL_9;
      }
      p_Blink = &Flink[-4].Blink;
      if ( Flink[-3].Flink == (_LIST_ENTRY *)v8 )
      {
        break;
      }
      Flink = Flink->Flink;
    }
    v9 = 1;
LABEL_9:
    if ( !v9 )
    {
      p_Blink = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
      memset(p_Blink, 0, 0x48uLL);
      *p_Blink = 4720408;
      *((_QWORD *)p_Blink + 1) = v8;
      ++*(_DWORD *)(v8 + 4);
      p_Blink[4] = 3;
      v13 = (_LIST_ENTRY *)(p_Blink + 14);
      v14 = v10->Flink;
      if ( v10->Flink->Blink != v10 )
      {
        __fastfail(3u);
      }
      v13->Flink = v14;
      *((_QWORD *)p_Blink + 8) = v10;
      v14->Blink = v13;
      v10->Flink = v13;
    }
    v17 = p_Blink;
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3108A7u);
      }
    }
  }
  if ( a1 )
  {
    if ( v15 == 29 )
    {
      TxfPostTransactionRelatedWorkItem((__int64)a1, 256, (__int64)*a4, 0, 1);
      ExRaiseStatus(STATUS_CANT_WAIT);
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
        NtfsStatusTraceAndDebugInternal(a1, v15, 0x3108C2u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v15, 0LL, 0LL, 3213506LL);
    }
    if ( *a4 )
    {
      v17[4] |= 0x200u;
      HIDWORD(a1[8].Blink[26].Blink) |= 0x800u;
    }
  }
  return (unsigned int)v15;
}
