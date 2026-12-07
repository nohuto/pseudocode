/*
 * XREFs of RaidpAdapterDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pzqqxxtt_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidUnitCompleteIrpRequest
 */

void __fastcall RaidpAdapterDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rdi
  LARGE_INTEGER v5; // rbx
  int v6; // r12d
  unsigned int v7; // r14d
  LARGE_INTEGER PerformanceCounter; // rax
  char v9; // si
  bool v10; // r15
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  bool v13; // si
  USHORT CurrentNodeNumber; // ax
  unsigned __int64 Mask; // rdx
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // cl
  _QWORD *v18; // rbp
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // rdx
  LARGE_INTEGER v21; // rcx
  LARGE_INTEGER v22; // r8
  unsigned __int64 v23; // r10
  unsigned __int64 v24; // r9
  _PROCESSOR_NUMBER ProcNumber; // [rsp+60h] [rbp-68h] BYREF
  int v26; // [rsp+68h] [rbp-60h]
  LONG High1Time; // [rsp+6Ch] [rbp-5Ch]
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-58h] BYREF
  ULONG64 TickCountQuad; // [rsp+78h] [rbp-50h]
  _GROUP_AFFINITY Affinity; // [rsp+80h] [rbp-48h] BYREF

  v4 = DeferredContext[8];
  ProcNumber = 0;
  v5.QuadPart = 0LL;
  Affinity = 0LL;
  v6 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 320), 1, 0) == 1 )
  {
    return;
  }
  v7 = 0;
  TickCountQuad = SharedUserData.TickCountQuad;
  if ( StorEtwLoggingEnabled && (byte_140176513 & 4) != 0 )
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
  v9 = 0;
  v10 = *(_QWORD *)(v4 + 304) || *(_QWORD *)(v4 + 312);
  if ( DpcCompletionLimit )
  {
    do
    {
      if ( !*(_QWORD *)(v4 + 304) && !*(_QWORD *)(v4 + 312) && !v9 )
      {
        *(_QWORD *)(v4 + 304) = ExpInterlockedFlushSList((PSLIST_HEADER)(v4 + 256));
        *(_QWORD *)(v4 + 312) = ExpInterlockedFlushSList((PSLIST_HEADER)(v4 + 272));
        v9 = 1;
      }
      v11 = *(_QWORD **)(v4 + 304);
      if ( v11 )
      {
        v18 = v11 - 4;
        *(_QWORD *)(v4 + 304) = *v11;
        if ( (*((_BYTE *)v11 - 15) & 1) != 0 )
        {
          RaidAdapterPoFxIdleComponentFromMiniport(v4, *((_DWORD *)v18 + 187));
          *((_BYTE *)v18 + 17) &= ~1u;
        }
        ((void (__fastcall *)(_QWORD *, _QWORD *, PVOID, PVOID))v18[82])(
          v18,
          DeferredContext,
          SystemArgument1,
          SystemArgument2);
      }
      else
      {
        v12 = *(_QWORD **)(v4 + 312);
        if ( !v12 )
        {
          break;
        }
        *(_QWORD *)(v4 + 312) = *v12;
        RaidUnitCompleteIrpRequest((PIRP)(v12 - 16), *(_DWORD *)(v12[7] + 24LL));
      }
      ++v7;
    }
    while ( v7 < DpcCompletionLimit );
  }
  v13 = *(_QWORD *)(v4 + 304) || *(_QWORD *)(v4 + 312);
  *(_DWORD *)(v4 + 320) = 0;
  if ( v13 )
  {
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    KeQueryNodeActiveAffinity(CurrentNodeNumber, &Affinity, 0LL);
    KeGetCurrentProcessorNumberEx(&ProcNumber);
    Mask = Affinity.Mask;
    v16 = ProcNumber.Number + 1;
    ProcNumber.Number = v16;
    if ( v16 >= 0x40u )
    {
LABEL_24:
      v17 = 0;
      ProcNumber.Number = 0;
      if ( (Affinity.Mask & 1) == 0 )
      {
        do
        {
          ++v17;
        }
        while ( !_bittest64((const __int64 *)&Mask, v17) );
        ProcNumber.Number = v17;
      }
    }
    else
    {
      while ( !_bittest64((const __int64 *)&Mask, v16) )
      {
        ProcNumber.Number = ++v16;
        if ( v16 >= 0x40u )
        {
          goto LABEL_24;
        }
      }
    }
    KeSetTargetProcessorDpcEx((PKDPC)(*(_QWORD *)(v4 + 8) + 200LL), &ProcNumber);
  }
  else
  {
    if ( !v10 )
    {
      *(_WORD *)(*(_QWORD *)(v4 + 8) + 202LL) = 0;
    }
    if ( !FirstEntrySList((PSLIST_HEADER)(v4 + 256)) && !FirstEntrySList((PSLIST_HEADER)(v4 + 272)) )
    {
      goto LABEL_35;
    }
  }
  KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(v4 + 8) + 200LL), 0LL, 0LL);
LABEL_35:
  High1Time = SharedUserData.TickCount.High1Time;
  v26 = SharedUserData.TickCount.LowPart - TickCountQuad;
  if ( (unsigned int)(SharedUserData.TickCount.LowPart - TickCountQuad) > *(_DWORD *)(v4 + 4712) )
  {
    *(_DWORD *)(v4 + 4712) = v26;
    *(_DWORD *)(v4 + 4716) = v7;
  }
  if ( v7 > *(_DWORD *)(v4 + 4708) )
  {
    *(_DWORD *)(v4 + 4708) = v7;
  }
  if ( StorEtwLoggingEnabled && (byte_140176513 & 4) != 0 && v7 >= 0x19 )
  {
    PerformanceFrequency.QuadPart = 1LL;
    if ( UseQPCTime )
    {
      v19 = KeQueryPerformanceCounter(&PerformanceFrequency);
    }
    else
    {
      v19.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    if ( v19.QuadPart > 0 && v19.QuadPart < v5.QuadPart )
    {
      v23 = v19.QuadPart - v5.QuadPart - 1;
    }
    else
    {
      v23 = v19.QuadPart - v5.QuadPart;
    }
    if ( UseQPCTime )
    {
      v21 = PerformanceFrequency;
      v24 = 0LL;
      if ( PerformanceFrequency.QuadPart && v23 )
      {
        v22.QuadPart = 1000 * (v23 % PerformanceFrequency.QuadPart);
        v20.QuadPart = 10000 * (v22.QuadPart % (unsigned __int64)PerformanceFrequency.QuadPart)
                     % PerformanceFrequency.QuadPart;
        v24 = 10000 * (v22.QuadPart % (unsigned __int64)PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
            + 10000
            * (1000 * (v23 / PerformanceFrequency.QuadPart)
             + v22.QuadPart / (unsigned __int64)PerformanceFrequency.QuadPart);
      }
    }
    else
    {
      v24 = v23;
    }
    TickCountQuad = v24;
    if ( (byte_140176513 & 4) != 0 )
    {
      if ( v13 || v10 )
      {
        v6 = 0;
      }
      McTemplateK0pzqqxxtt_EtwWriteTransfer(
        v21.QuadPart,
        v20.QuadPart,
        v22.QuadPart,
        RaidpAdapterDpcRoutine,
        L"RaidpAdapterDpcRoutine",
        *(_DWORD *)(v4 + 56),
        v7,
        v23,
        TickCountQuad,
        v13,
        v6);
    }
  }
}
