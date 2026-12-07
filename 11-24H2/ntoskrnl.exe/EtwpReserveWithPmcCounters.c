/*
 * XREFs of EtwpReserveWithPmcCounters
 * Callers:
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpReserveTraceBuffer
 *     HalpCollectPmcCounters
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall EtwpReserveWithPmcCounters(
        ULONG_PTR a1,
        __int16 a2,
        int a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        __int16 a6)
{
  __int64 v6; // r15
  __int64 v8; // rax
  int v9; // edi
  unsigned int v10; // r14d
  unsigned int v11; // esi
  unsigned __int8 CurrentIrql; // bp
  unsigned __int8 v13; // cl
  __int64 v14; // rax
  __int64 v15; // rbx
  void *v16; // rcx
  int v19; // [rsp+80h] [rbp+18h]

  v6 = *(_QWORD *)(a1 + 1064);
  v8 = a4;
  v9 = (unsigned __int8)*(_DWORD *)(v6 + 20);
  v19 = *(_DWORD *)(v6 + 20);
  v10 = 8 * v9 + 16;
  v11 = v10 + a3;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v13 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v13, 2);
      v8 = a4;
    }
  }
  v14 = EtwpReserveTraceBuffer(a1, v11, v8, a5, a6);
  v15 = v14;
  if ( v14 )
  {
    *(LARGE_INTEGER *)(v14 + 8) = *a5;
    *(_WORD *)(v14 + 4) = v11;
    *(_DWORD *)v14 = (unsigned __int8)a6 | (v9 << 8) | 0xC0110000;
    *(_WORD *)(v14 + 6) = a2;
    v16 = *(void **)(v6 + 8LL * KeGetPcr()->Prcb.Number + 24);
    if ( v16 )
    {
      if ( (char (__fastcall *)(void *, __int64))off_140E00A38[0] == HalpCollectPmcCounters )
      {
        HalpCollectPmcCounters(v16, v14 + 16);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v16);
      }
    }
    else
    {
      memset_0((void *)(v14 + 16), 0, 8LL * (unsigned __int8)v19);
    }
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return v15 + v10;
  }
  else
  {
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
}
