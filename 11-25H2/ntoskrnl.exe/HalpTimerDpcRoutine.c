/*
 * XREFs of HalpTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHpetQueryCounter
 *     HalpHvCounterQueryCounter
 *     HalpTimerGetInternalData
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     KeQueryPerformanceCounter
 */

BOOLEAN HalpTimerDpcRoutine()
{
  __int64 v0; // rdi
  __int64 InternalData; // rax
  __int64 (__fastcall *v2)(__int64, __int64); // rdx
  __int64 Counter; // rax
  __int64 v4; // rsi
  signed __int64 v5; // r8
  BOOLEAN result; // al
  _KDPC *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rbp
  signed __int64 v12; // rax
  int v13; // r10d
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // r8
  signed __int32 v18[8]; // [rsp+0h] [rbp-38h] BYREF

  KeQueryPerformanceCounter(0LL);
  v0 = HalpAlwaysOnCounter;
  if ( HalpAlwaysOnCounter )
  {
    if ( *(_DWORD *)(HalpAlwaysOnCounter + 220) == 64 )
    {
      InternalData = HalpTimerGetInternalData(HalpAlwaysOnCounter);
      v2 = *(__int64 (__fastcall **)(__int64, __int64))(v0 + 112);
      if ( v2 == HalpHvCounterQueryCounter )
      {
        Counter = HalpHvCounterQueryCounter(InternalData, (__int64)v2);
      }
      else
      {
        Counter = guard_dispatch_icall_no_overrides(InternalData);
      }
      v4 = *(_QWORD *)(v0 + 208);
      v5 = Counter;
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v0 + 208);
        do
        {
          v8 = *(_QWORD *)(v0 + 200);
          v9 = HalpTimerGetInternalData(v0);
          if ( *(__int64 (**)(__int64))(v0 + 112) == HalpHpetQueryCounter )
          {
            v10 = HalpHpetQueryCounter(v9);
          }
          else
          {
            v10 = guard_dispatch_icall_no_overrides(v9);
          }
          v11 = v10;
          _InterlockedOr(v18, 0);
          v12 = *(_QWORD *)(v0 + 200);
        }
        while ( v8 != v12 );
      }
      while ( v4 != *(_QWORD *)(v0 + 208) );
      v13 = *(_DWORD *)(v0 + 220);
      if ( ((v8 ^ v11) & (1LL << ((unsigned __int8)v13 - 1))) != 0 )
      {
        if ( v13 == 64 )
        {
          v14 = -1LL;
        }
        else
        {
          v14 = (1LL << v13) - 1;
        }
        v15 = 0LL;
        v16 = v8 & v14;
        if ( v13 != 64 )
        {
          v15 = 1LL << v13;
        }
        v5 = (v11 | v8 ^ v16) + v15;
        if ( v11 >= v16 )
        {
          v5 = v11 | v8 ^ v16;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v0 + 200), v5, v12);
      }
      else
      {
        if ( v13 == 64 )
        {
          v17 = -1LL;
        }
        else
        {
          v17 = (1LL << v13) - 1;
        }
        v5 = v11 | v8 & ~v17;
      }
    }
    if ( v4 + v5 < HalpTimerLastAlwaysOnCounterValue )
    {
      KeBugCheckEx(0x5Cu, 0x113uLL, 0x27uLL, v4 + v5, HalpTimerLastAlwaysOnCounterValue);
    }
    HalpTimerLastAlwaysOnCounterValue = v4 + v5;
  }
  result = LOBYTE(SharedUserData.SystemTime.LowPart) - HalpTimerLastDpc;
  if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - HalpTimerLastDpc) >= 0x47868C00 )
  {
    result = KiProcessorBlock;
    v7 = (_KDPC *)_InterlockedExchange64((volatile __int64 *)(*(_QWORD *)&KiProcessorBlock + 224LL), 0LL);
    if ( v7 )
    {
      result = KeInsertQueueDpc(
                 v7,
                 (PVOID)SharedUserData.SystemTime.LowPart,
                 (PVOID)HIDWORD(*(_QWORD *)&SharedUserData.SystemTime.LowPart));
    }
    HalpTimerLastDpc = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  return result;
}
