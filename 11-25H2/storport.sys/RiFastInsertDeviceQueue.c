/*
 * XREFs of RiFastInsertDeviceQueue
 * Callers:
 *     RaidInsertDeviceQueue
 * Callees:
 *     RiFlushDeviceLists
 */

char __fastcall RiFastInsertDeviceQueue(
        __int64 a1,
        __int64 a2,
        char a3,
        _BYTE *a4,
        LARGE_INTEGER *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  char v11; // r13
  char v12; // bp
  signed __int64 i; // r15
  __int64 v14; // rdi
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  char v17; // al
  bool v19; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v21; // rbp
  USHORT DepthSList; // bx
  LONG *v23; // rcx
  char v24; // cl
  LONG *v25; // rbx

  if ( (*(_BYTE *)(a2 + 22) & 0x51) != 0 )
  {
    return 0;
  }
  v11 = 0;
  v12 = 0;
  for ( i = *(_QWORD *)(a1 + 88); (i & 1) == 0; i = v16 )
  {
    v14 = (i >> 2) & 0x3FFFFFFF;
    if ( (int)v14 >= *(_DWORD *)(a1 + 4) )
    {
      if ( *(_BYTE *)(a2 + 22) )
      {
        break;
      }
      if ( !v11 && !a3 )
      {
        if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 80)) )
        {
          return v12;
        }
        v11 = 1;
      }
      v15 = i + 0x100000000LL;
    }
    else
    {
      v15 = i + 4;
    }
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), v15, i);
    if ( i == v16 )
    {
      v17 = *(_BYTE *)(a2 + 20);
      if ( (int)v14 < *(_DWORD *)(a1 + 4) )
      {
        *a4 = 0;
        *(_BYTE *)(a2 + 20) = v17 & 0xFE;
LABEL_9:
        v12 = 1;
        break;
      }
      *a4 = 1;
      v19 = StorEtwLoggingEnabled == 0;
      *(_BYTE *)(a2 + 20) = v17 | 3;
      if ( !v19 )
      {
        v19 = UseQPCTime == 0;
        goto LABEL_24;
      }
      if ( g_StorpTraceLoggingPerformanceEnabled )
      {
        if ( !UseQPCTime )
        {
          goto LABEL_28;
        }
        v19 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
LABEL_24:
        if ( v19 )
        {
LABEL_28:
          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        else
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
      }
      else
      {
        PerformanceCounter.QuadPart = 0LL;
      }
      *a5 = PerformanceCounter;
      *a6 = 1;
      v21 = i / 0x100000000LL;
      *a7 = i / 0x100000000LL;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 96), (PSLIST_ENTRY)((a2 + 15) & 0xFFFFFFFFFFFFFFF0uLL));
      DepthSList = ExQueryDepthSList((PSLIST_HEADER)(a1 + 96));
      if ( DepthSList > 0x40u )
      {
        if ( v11 )
        {
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a1 + 80));
          v11 = 0;
        }
        if ( a3 )
        {
          RiFlushDeviceLists((_SLIST_HEADER *)a1);
          goto LABEL_40;
        }
        v23 = (LONG *)(a1 + 72);
        if ( DepthSList > 0x80u )
        {
          ExAcquireSpinLockExclusiveAtDpcLevel(v23);
        }
        else if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel(v23) )
        {
          goto LABEL_40;
        }
        RiFlushDeviceLists((_SLIST_HEADER *)a1);
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
      }
LABEL_40:
      if ( (int)v21 + 1 > *(_DWORD *)(a1 + 180) )
      {
        v24 = 0;
        if ( a3 )
        {
          v25 = (LONG *)(a1 + 72);
        }
        else
        {
          if ( v11 )
          {
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a1 + 80));
            v11 = 0;
          }
          v25 = (LONG *)(a1 + 72);
          ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
          v24 = 1;
        }
        if ( (int)v21 + 1 > *(_DWORD *)(a1 + 180) )
        {
          *(_DWORD *)(a1 + 180) = v21 + 1;
        }
        if ( v24 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v25);
        }
      }
      goto LABEL_9;
    }
  }
  if ( v11 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a1 + 80));
  }
  return v12;
}
