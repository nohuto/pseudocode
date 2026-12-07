/*
 * XREFs of RaidpAdapterRedirectDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pzqqxxtt_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidUnitCompleteIrpRequest
 */

void __fastcall RaidpAdapterRedirectDpcRoutine(
        _KDPC *Dpc,
        _SLIST_HEADER *DeferredContext,
        _QWORD *SystemArgument1,
        PVOID SystemArgument2)
{
  _QWORD *v4; // rdi
  LARGE_INTEGER v5; // rbx
  unsigned int v6; // ebp
  __int64 v8; // r14
  PSLIST_ENTRY i; // rdi
  bool v10; // zf
  PSLIST_ENTRY v11; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // rdx
  LARGE_INTEGER v15; // rcx
  LARGE_INTEGER v16; // r8
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r9
  PSLIST_ENTRY j; // rsi
  __int64 v20; // rdx
  _IRP *v21; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp+10h] BYREF
  _QWORD *v23; // [rsp+C0h] [rbp+18h]

  v23 = SystemArgument1;
  v4 = SystemArgument1;
  v5.QuadPart = 0LL;
  v6 = 0;
  if ( StorEtwLoggingEnabled && (byte_140176523 & 4) != 0 )
  {
    if ( UseQPCTime )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    v5 = PerformanceCounter;
  }
  v8 = v4[8];
  if ( FirstEntrySList(DeferredContext + 4) )
  {
    for ( i = ExpInterlockedFlushSList(DeferredContext + 4); i; ++v6 )
    {
      v10 = (BYTE1(i[-1].Next) & 1) == 0;
      v11 = i - 2;
      i = i->Next;
      if ( !v10 )
      {
        RaidAdapterPoFxIdleComponentFromMiniport(*((_QWORD *)&v11[13].Next + 1), *((_DWORD *)&v11[46].Next + 3));
        BYTE1(v11[1].Next) &= ~1u;
      }
      ((void (__fastcall *)(PSLIST_ENTRY))v11[41].Next)(v11);
    }
    v4 = v23;
  }
  if ( FirstEntrySList(DeferredContext + 5) )
  {
    for ( j = ExpInterlockedFlushSList(DeferredContext + 5); j; ++v6 )
    {
      v20 = *((_QWORD *)&j[3].Next + 1);
      v21 = (_IRP *)&j[-8];
      j = j->Next;
      RaidUnitCompleteIrpRequest(v21, *(_DWORD *)(v20 + 24));
    }
  }
  HIDWORD(v23) = SharedUserData.TickCount.High1Time;
  LODWORD(v23) = 0;
  if ( v6 > *(_DWORD *)(v8 + 4708) )
  {
    *(_DWORD *)(v8 + 4708) = v6;
  }
  if ( StorEtwLoggingEnabled && (byte_140176523 & 4) != 0 && v6 >= 0x19 )
  {
    PerformanceFrequency.QuadPart = 1LL;
    if ( UseQPCTime )
    {
      v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
    }
    else
    {
      v13.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    if ( v13.QuadPart > 0 && v13.QuadPart < v5.QuadPart )
    {
      v17 = v13.QuadPart - v5.QuadPart - 1;
    }
    else
    {
      v17 = v13.QuadPart - v5.QuadPart;
    }
    if ( UseQPCTime )
    {
      v15 = PerformanceFrequency;
      v18 = 0LL;
      if ( PerformanceFrequency.QuadPart && v17 )
      {
        v16.QuadPart = 1000 * (v17 % PerformanceFrequency.QuadPart);
        v14.QuadPart = 10000 * (v16.QuadPart % (unsigned __int64)PerformanceFrequency.QuadPart)
                     % PerformanceFrequency.QuadPart;
        v18 = 10000 * (v16.QuadPart % (unsigned __int64)PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
            + 10000
            * (1000 * (v17 / PerformanceFrequency.QuadPart)
             + v16.QuadPart / (unsigned __int64)PerformanceFrequency.QuadPart);
      }
    }
    else
    {
      v18 = v17;
    }
    v23 = (_QWORD *)v18;
    if ( (byte_140176523 & 4) != 0 )
    {
      McTemplateK0pzqqxxtt_EtwWriteTransfer(
        v15.QuadPart,
        v14.QuadPart,
        v16.QuadPart,
        RaidpAdapterRedirectDpcRoutine,
        L"RaidpAdapterRedirectDpcRoutine",
        *(_DWORD *)(v8 + 56),
        v6,
        v17,
        v23,
        0,
        0);
    }
  }
  if ( FeatureGeFixDpcRedirectionIoLoss
    && (FirstEntrySList(DeferredContext + 4) || FirstEntrySList(DeferredContext + 5)) )
  {
    KeInsertQueueDpc((PRKDPC)DeferredContext, v4, 0LL);
  }
}
