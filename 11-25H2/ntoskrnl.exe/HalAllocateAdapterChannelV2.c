/*
 * XREFs of HalAllocateAdapterChannelV2
 * Callers:
 *     HalAllocateAdapterChannel
 *     HalRealAllocateAdapterChannelV2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaQueueAdapter
 *     HalpQueueMapBufferWorker
 *     IoFreeAdapterChannelV2
 *     KeInsertDeviceQueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalAllocateAdapterChannelV2(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  char v4; // r15
  char v5; // r14
  unsigned __int8 CurrentIrql; // di
  __int64 v8; // rsi
  __int64 MapRegisters; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax

  *(_DWORD *)(a2 + 20) &= ~4u;
  v4 = 0;
  v5 = 0;
  *(_QWORD *)(a2 + 24) = a4;
  CurrentIrql = 0;
  *(_DWORD *)(a2 + 40) = a3;
  v8 = a2;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    v5 = 1;
  }
  if ( KeInsertDeviceQueue((PKDEVICE_QUEUE)(a1 + 184), (PKDEVICE_QUEUE_ENTRY)v8) )
  {
    goto LABEL_15;
  }
  *(_DWORD *)(a1 + 248) = a3;
  *(_QWORD *)(a1 + 352) = v8;
  if ( !a3 || !*(_BYTE *)(a1 + 440) && *(_BYTE *)(a1 + 445) )
  {
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_DWORD *)(a1 + 248) = 0;
    goto LABEL_8;
  }
  if ( a3 <= *(_DWORD *)(a1 + 232) )
  {
    MapRegisters = HalpDmaAllocateMapRegisters(a1, a3);
    *(_QWORD *)(a1 + 240) = MapRegisters;
    if ( !MapRegisters )
    {
      HalpDmaQueueAdapter(a1);
      v4 = 1;
      HalpQueueMapBufferWorker(a1, a3);
    }
LABEL_8:
    v11 = *(_QWORD *)(a1 + 432);
    if ( v11 )
    {
      guard_dispatch_icall_no_overrides(v11);
    }
    if ( v4 )
    {
      goto LABEL_15;
    }
    v12 = *(_QWORD *)(a1 + 240);
    *(_QWORD *)(a1 + 352) = v8;
    v13 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v8 + 48), *(_QWORD *)(v8 + 56), v12, *(_QWORD *)(v8 + 32));
    if ( v13 != 2 )
    {
      if ( v13 != 3 )
      {
LABEL_15:
        if ( v5 )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
        return 0LL;
      }
      *(_DWORD *)(a1 + 248) = 0;
    }
    IoFreeAdapterChannelV2(a1);
    goto LABEL_15;
  }
  *(_DWORD *)(a1 + 248) = 0;
  IoFreeAdapterChannelV2(a1);
  if ( v5 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return 3221225626LL;
}
