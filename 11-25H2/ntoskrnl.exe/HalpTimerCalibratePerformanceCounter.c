/*
 * XREFs of HalpTimerCalibratePerformanceCounter
 * Callers:
 *     HalCalibratePerformanceCounter
 *     HalpTimerInitialize
 *     HalpTimerPerformanceCounterPowerChange
 *     HalpTimerRestorePerformanceCounter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHpetQueryCounter
 *     HalpHvCounterQueryCounter
 *     HalpTimerGetInternalData
 *     HalpTimerPropagateQpcBiasUpdate
 */

__int64 __fastcall HalpTimerCalibratePerformanceCounter(__int64 a1, __int64 a2)
{
  __int64 InternalData; // rax
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, __int64); // rdx
  __int64 Counter; // rax
  __int64 v8; // rsi
  signed __int64 v9; // rdx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // r11
  signed __int64 v15; // rax
  int v16; // r8d
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r10
  unsigned __int64 v20; // r10
  signed __int32 v21[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 220) == 64 )
  {
    InternalData = HalpTimerGetInternalData(a1);
    v6 = *(__int64 (__fastcall **)(__int64, __int64))(v5 + 112);
    if ( v6 == HalpHvCounterQueryCounter )
    {
      Counter = HalpHvCounterQueryCounter(InternalData, (__int64)v6);
    }
    else
    {
      Counter = guard_dispatch_icall_no_overrides(InternalData);
    }
    v8 = *(_QWORD *)(a1 + 208);
    v9 = Counter;
  }
  else
  {
    do
    {
      v8 = *(_QWORD *)(a1 + 208);
      do
      {
        v11 = *(_QWORD *)(a1 + 200);
        v12 = HalpTimerGetInternalData(a1);
        if ( *(__int64 (**)(__int64))(a1 + 112) == HalpHpetQueryCounter )
        {
          v13 = HalpHpetQueryCounter(v12);
        }
        else
        {
          v13 = guard_dispatch_icall_no_overrides(v12);
        }
        v14 = v13;
        _InterlockedOr(v21, 0);
        v15 = *(_QWORD *)(a1 + 200);
      }
      while ( v11 != v15 );
    }
    while ( v8 != *(_QWORD *)(a1 + 208) );
    v16 = *(_DWORD *)(a1 + 220);
    v17 = v11 ^ v14;
    if ( _bittest64((const __int64 *)&v17, (unsigned __int8)(v16 - 1)) )
    {
      v19 = -1LL;
      if ( v16 != 64 )
      {
        v19 = (1LL << v16) - 1;
      }
      v20 = v11 & v19;
      v9 = (v14 | v11 ^ v20) + (1LL << v16);
      if ( v14 >= v20 )
      {
        v9 = v14 | v11 ^ v20;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 200), v9, v15);
    }
    else
    {
      if ( v16 == 64 )
      {
        v18 = -1LL;
      }
      else
      {
        v18 = (1LL << v16) - 1;
      }
      v9 = v14 | v11 & ~v18;
    }
  }
  *(_QWORD *)(a1 + 208) = a2 + *(_QWORD *)(a1 + 208) - v8 - v9;
  HalpTimerPropagateQpcBiasUpdate(a1);
  return 0LL;
}
