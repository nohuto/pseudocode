/*
 * XREFs of NtfsAddToWorkqueInternal
 * Callers:
 *     NtfsAddToWorkque
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsOplockComplete
 *     NtfsPostRequest
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, __int64 a2, char a3, char a4)
{
  signed int v8; // r15d
  char v9; // r12
  _DWORD *v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rsi
  KIRQL v14; // dl
  const GUID *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r9
  LPCGUID ActivityIdThread; // rax
  __int64 *v19; // r14
  const GUID *v20; // r12
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 **v23; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-48h]
  KIRQL NewIrql; // [rsp+30h] [rbp-38h]
  KIRQL Irql; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0;
  v9 = 0;
  if ( !a2 )
  {
    goto LABEL_38;
  }
  v10 = (_DWORD *)(a1 + 4);
  if ( IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal )
  {
    *v10 |= 1u;
    v9 = 1;
  }
  v11 = *(_QWORD *)(a2 + 184);
  if ( !*(_QWORD *)(v11 + 48) )
  {
    goto LABEL_38;
  }
  v12 = *(_QWORD *)(v11 + 40);
  if ( a4 )
  {
    v13 = v9 != 0 ? 5688LL : 5640LL;
    if ( *(_DWORD *)(v13 + v12) >= (unsigned int)dword_140099D80 && a3 && (*v10 & 8) == 0 && KeGetCurrentIrql() < 2u )
    {
      KeWaitForSingleObject((PVOID)(v13 + v12 + 8), Executive, 0, 0, 0LL);
    }
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 5736));
    NewIrql = v14;
    if ( *(_DWORD *)(v12 + 5632) >= (unsigned int)dword_140099D70 || v9 && *(_DWORD *)(v12 + 5636) >= 3u )
    {
      Irql = 0;
      IoAcquireCancelSpinLock(&Irql);
      if ( *(_BYTE *)(a2 + 68) )
      {
        IoReleaseCancelSpinLock(Irql);
        v8 = -1073741536;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2503C8u);
        }
      }
      else
      {
        *(_QWORD *)(a2 + 56) = a1;
        _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)NtfsCancelOverflowRequest);
        IoReleaseCancelSpinLock(Irql);
        v19 = (__int64 *)(a1 + 144);
        v20 = (const GUID *)(a1 + 120);
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
        *(_OWORD *)(a1 + 144) = 0LL;
        *(_OWORD *)(a1 + 160) = 0LL;
        if ( IoGetActivityIdIrp((PIRP)a2, (LPGUID)(a1 + 120)) < 0 )
        {
          v20 = 0LL;
        }
        *(_QWORD *)(a1 + 112) = v20;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(Timeout) = 0;
          McTemplateK0pq_EtwWriteTransfer(0LL, &WORKITEM_QUEUE, v20, v21, (__int64)Timeout);
        }
        v22 = v13 + v12 + 32;
        v23 = *(__int64 ***)(v22 + 8);
        if ( *v23 != (__int64 *)v22 )
        {
          __fastfail(3u);
        }
        *v19 = v22;
        *(_QWORD *)(a1 + 152) = v23;
        *v23 = v19;
        *(_QWORD *)(v22 + 8) = v19;
        ++*(_DWORD *)(v13 + v12);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5736), NewIrql);
      if ( v8 )
      {
        if ( *(_DWORD *)(v13 + v12) < (unsigned int)dword_140099D80 )
        {
          KeSetEvent((PRKEVENT)(v13 + v12 + 8), 0, 0);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v8, 0x2503D3u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v8, 1, v8 >= 0);
      }
      return;
    }
    if ( *(_DWORD *)(v13 + v12) < (unsigned int)dword_140099D80 )
    {
      KeSetEvent((PRKEVENT)(v13 + v12 + 8), 0, 0);
      v14 = NewIrql;
    }
    ++*(_DWORD *)(v12 + 5632);
    if ( v9 )
    {
      ++*(_DWORD *)(v12 + 5636);
    }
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
    v15 = (const GUID *)(a1 + 120);
    if ( IoGetActivityIdIrp((PIRP)a2, (LPGUID)(a1 + 120)) < 0 )
    {
      v15 = 0LL;
    }
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v15 = (const GUID *)(a1 + 120);
      *(GUID *)(a1 + 120) = *ActivityIdThread;
    }
    else
    {
      v15 = 0LL;
    }
  }
  *(_QWORD *)(a1 + 112) = v15;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 0;
    McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_QUEUE, v15, v17, (__int64)Timeout);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 144), CriticalWorkQueue);
}
