/*
 * XREFs of IoFreeAdapterChannelV2
 * Callers:
 *     HalAllocateAdapterChannelV2
 *     HalBuildScatterGatherListV2
 *     HalpDmaProcessMapRegisterQueueV2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaQueueAdapter
 *     HalpQueueMapBufferWorker
 *     IoFreeMapRegistersV2
 *     KeRemoveDeviceQueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall IoFreeAdapterChannelV2(__int64 a1)
{
  char v1; // r14
  unsigned __int8 CurrentIrql; // bp
  __int64 *v4; // rsi
  PKDEVICE_QUEUE_ENTRY v5; // rax
  PKDEVICE_QUEUE_ENTRY v6; // rdi
  unsigned int SortKey; // edx
  int v8; // eax
  __int64 MapRegisters; // rax

  v1 = 0;
  CurrentIrql = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v1 = 1;
  }
  v4 = (__int64 *)(a1 + 240);
  while ( 1 )
  {
    if ( *(_DWORD *)(a1 + 248) )
    {
      IoFreeMapRegistersV2(a1, *v4);
    }
    v5 = KeRemoveDeviceQueue((PKDEVICE_QUEUE)(a1 + 184));
    v6 = v5;
    if ( !v5 )
    {
      break;
    }
    *(_QWORD *)(a1 + 352) = v5;
    *(_DWORD *)(a1 + 248) = v5[1].SortKey;
    SortKey = v5[1].SortKey;
    if ( SortKey && *(_QWORD *)(a1 + 160) )
    {
      MapRegisters = HalpDmaAllocateMapRegisters(a1, SortKey);
      *v4 = MapRegisters;
      if ( !MapRegisters )
      {
        HalpDmaQueueAdapter(a1);
        HalpQueueMapBufferWorker(a1, v6[1].SortKey);
        break;
      }
      v4 = (__int64 *)(a1 + 240);
    }
    else
    {
      *v4 = 0LL;
      *(_DWORD *)(a1 + 248) = 0;
    }
    *(_QWORD *)(a1 + 352) = v6;
    v8 = guard_dispatch_icall_no_overrides(v6[2].DeviceListEntry.Flink);
    if ( v8 == 1 )
    {
      break;
    }
    if ( v8 == 3 )
    {
      *(_DWORD *)(a1 + 248) = 0;
    }
  }
  if ( v1 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
