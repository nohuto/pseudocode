/*
 * XREFs of NtfsAddToWorkqueInternal @ 0x14000C25C
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAddToWorkque @ 0x14000D610 (NtfsAddToWorkque.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsOplockComplete @ 0x1402705A0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, unsigned __int64 a2, char a3, char a4)
{
  signed int v8; // r15d
  char v9; // r12
  _DWORD *v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rsi
  KIRQL v14; // dl
  __int64 v15; // rbx
  __int64 v16; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 *v18; // r14
  __int64 v19; // r12
  __int64 v20; // rax
  __int64 **v21; // rdx
  KIRQL NewIrql; // [rsp+30h] [rbp-38h]
  UCHAR Irql; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0;
  v9 = 0;
  if ( !a2 )
    goto LABEL_38;
  v10 = (_DWORD *)(a1 + 4);
  if ( IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal )
  {
    *v10 |= 1u;
    v9 = 1;
  }
  v11 = *(_QWORD *)(a2 + 184);
  if ( !*(_QWORD *)(v11 + 48) )
    goto LABEL_38;
  v12 = *(_QWORD *)(v11 + 40);
  if ( a4 )
  {
    v13 = v9 != 0 ? 5688LL : 5640LL;
    if ( *(_DWORD *)(v13 + v12) >= (unsigned int)dword_140099DC0 && a3 && (*v10 & 8) == 0 && KeGetCurrentIrql() < 2u )
      KeWaitForSingleObject((PVOID)(v13 + v12 + 8), Executive, 0, 0, 0LL);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 5736));
    NewIrql = v14;
    if ( *(_DWORD *)(v12 + 5632) >= (unsigned int)dword_140099DB0 || v9 && *(_DWORD *)(v12 + 5636) >= 3u )
    {
      Irql = 0;
      IoAcquireCancelSpinLock(&Irql);
      if ( *(_BYTE *)(a2 + 68) )
      {
        IoReleaseCancelSpinLock(Irql);
        v8 = -1073741536;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2503C8u);
      }
      else
      {
        *(_QWORD *)(a2 + 56) = a1;
        _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)NtfsCancelOverflowRequest);
        IoReleaseCancelSpinLock(Irql);
        v18 = (__int64 *)(a1 + 144);
        v19 = a1 + 120;
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
        *(_OWORD *)(a1 + 144) = 0LL;
        *(_OWORD *)(a1 + 160) = 0LL;
        if ( (int)IoGetActivityIdIrp(a2, a1 + 120) < 0 )
          v19 = 0LL;
        *(_QWORD *)(a1 + 112) = v19;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, v19);
        v20 = v13 + v12 + 32;
        v21 = *(__int64 ***)(v20 + 8);
        if ( *v21 != (__int64 *)v20 )
          __fastfail(3u);
        *v18 = v20;
        *(_QWORD *)(a1 + 152) = v21;
        *v21 = v18;
        *(_QWORD *)(v20 + 8) = v18;
        ++*(_DWORD *)(v13 + v12);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5736), NewIrql);
      if ( v8 )
      {
        if ( *(_DWORD *)(v13 + v12) < (unsigned int)dword_140099DC0 )
          KeSetEvent((PRKEVENT)(v13 + v12 + 8), 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v8, 0x2503D3u);
        NtfsExtendedCompleteRequestInternal(a1, a2, v8, 1u, v8 >= 0);
      }
      return;
    }
    if ( *(_DWORD *)(v13 + v12) < (unsigned int)dword_140099DC0 )
    {
      KeSetEvent((PRKEVENT)(v13 + v12 + 8), 0, 0);
      v14 = NewIrql;
    }
    ++*(_DWORD *)(v12 + 5632);
    if ( v9 )
      ++*(_DWORD *)(v12 + 5636);
    KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5736), v14);
  }
  else
  {
    *v10 |= 0x4000000u;
  }
  if ( !v12 )
  {
LABEL_38:
    if ( a3 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
  }
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 160) = NtfsFspDispatch;
  *(_QWORD *)(a1 + 168) = a1;
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( a2 )
  {
    v15 = a1 + 120;
    if ( (int)IoGetActivityIdIrp(a2, a1 + 120) < 0 )
      v15 = 0LL;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v15 = a1 + 120;
      *(_OWORD *)(a1 + 120) = *ActivityIdThread;
    }
    else
    {
      v15 = 0LL;
    }
  }
  *(_QWORD *)(a1 + 112) = v15;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_QUEUE, v15);
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 144), CriticalWorkQueue);
}
