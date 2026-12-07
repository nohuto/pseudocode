/*
 * XREFs of HalpTimerSavePerformanceCounter
 * Callers:
 *     HalpAcpiPreSleep
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHpetQueryCounter
 *     HalpHvCounterQueryCounter
 *     HalpTimerGetInternalData
 */

__int64 HalpTimerSavePerformanceCounter()
{
  __int64 v0; // rdi
  __int64 v1; // rbp
  __int64 InternalData; // rax
  __int64 (__fastcall *v3)(__int64, __int64); // rdx
  __int64 Counter; // rax
  __int64 v5; // r14
  signed __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, __int64); // rdx
  __int64 v11; // rax
  __int64 v12; // r14
  signed __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // r10
  signed __int64 v18; // rax
  int v19; // r9d
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // r9
  signed __int64 v26; // rax
  int v27; // r8d
  unsigned __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned __int64 v31; // r8
  __int64 v32; // rsi
  unsigned __int64 v33; // rbp
  signed __int32 v34[14]; // [rsp+0h] [rbp-38h] BYREF

  v0 = HalpPerformanceCounter;
  v1 = -1LL;
  if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
  {
    InternalData = HalpTimerGetInternalData(HalpPerformanceCounter);
    v3 = *(__int64 (__fastcall **)(__int64, __int64))(v0 + 112);
    if ( v3 == HalpHvCounterQueryCounter )
    {
      Counter = HalpHvCounterQueryCounter(InternalData, (__int64)v3);
    }
    else
    {
      Counter = guard_dispatch_icall_no_overrides(InternalData);
    }
    v5 = *(_QWORD *)(v0 + 208);
    v6 = Counter;
  }
  else
  {
    do
    {
      v5 = *(_QWORD *)(v0 + 208);
      do
      {
        v14 = *(_QWORD *)(v0 + 200);
        v15 = HalpTimerGetInternalData(v0);
        if ( *(__int64 (**)(__int64))(v0 + 112) == HalpHpetQueryCounter )
        {
          v16 = HalpHpetQueryCounter(v15);
        }
        else
        {
          v16 = guard_dispatch_icall_no_overrides(v15);
        }
        v17 = v16;
        _InterlockedOr(v34, 0);
        v18 = *(_QWORD *)(v0 + 200);
      }
      while ( v14 != v18 );
    }
    while ( v5 != *(_QWORD *)(v0 + 208) );
    v19 = *(_DWORD *)(v0 + 220);
    v20 = v14 ^ v17;
    if ( _bittest64((const __int64 *)&v20, (unsigned __int8)(v19 - 1)) )
    {
      v30 = -1LL;
      if ( v19 != 64 )
      {
        v30 = (1LL << v19) - 1;
      }
      v31 = v14 & v30;
      v6 = (v17 | v14 ^ v31) + (1LL << v19);
      if ( v17 >= v31 )
      {
        v6 = v17 | v14 ^ v31;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(v0 + 200), v6, v18);
    }
    else
    {
      if ( v19 == 64 )
      {
        v21 = -1LL;
      }
      else
      {
        v21 = (1LL << v19) - 1;
      }
      v6 = v17 | v14 & ~v21;
    }
  }
  result = v5 + v6;
  *(_QWORD *)(v0 + 16) = v5 + v6;
  v8 = HalpAlwaysOnCounter;
  if ( HalpAlwaysOnCounter )
  {
    if ( *(_DWORD *)(HalpAlwaysOnCounter + 220) == 64 )
    {
      v9 = HalpTimerGetInternalData(HalpAlwaysOnCounter);
      v10 = *(__int64 (__fastcall **)(__int64, __int64))(v8 + 112);
      if ( v10 == HalpHvCounterQueryCounter )
      {
        v11 = HalpHvCounterQueryCounter(v9, (__int64)v10);
      }
      else
      {
        v11 = guard_dispatch_icall_no_overrides(v9);
      }
      v12 = *(_QWORD *)(v8 + 208);
      v13 = v11;
    }
    else
    {
      do
      {
        v12 = *(_QWORD *)(v8 + 208);
        do
        {
          v22 = *(_QWORD *)(v8 + 200);
          v23 = HalpTimerGetInternalData(v8);
          if ( *(__int64 (**)(__int64))(v8 + 112) == HalpHpetQueryCounter )
          {
            v24 = HalpHpetQueryCounter(v23);
          }
          else
          {
            v24 = guard_dispatch_icall_no_overrides(v23);
          }
          v25 = v24;
          _InterlockedOr(v34, 0);
          v26 = *(_QWORD *)(v8 + 200);
        }
        while ( v22 != v26 );
      }
      while ( v12 != *(_QWORD *)(v8 + 208) );
      v27 = *(_DWORD *)(v8 + 220);
      v28 = v22 ^ v25;
      if ( _bittest64((const __int64 *)&v28, (unsigned __int8)(v27 - 1)) )
      {
        v32 = 1LL << v27;
        if ( v27 != 64 )
        {
          v1 = v32 - 1;
        }
        v33 = v22 & v1;
        v13 = (v25 | v22 ^ v33) + v32;
        if ( v25 >= v33 )
        {
          v13 = v25 | v22 ^ v33;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), v13, v26);
      }
      else
      {
        if ( v27 == 64 )
        {
          v29 = -1LL;
        }
        else
        {
          v29 = (1LL << v27) - 1;
        }
        v13 = v25 | v22 & ~v29;
      }
    }
    result = v12 + v13;
    *(_QWORD *)(v8 + 16) = v12 + v13;
  }
  return result;
}
