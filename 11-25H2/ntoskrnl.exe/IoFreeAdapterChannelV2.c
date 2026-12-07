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
  unsigned int v5; // r8d
  PKDEVICE_QUEUE_ENTRY v6; // rax
  PKDEVICE_QUEUE_ENTRY v7; // rdi
  unsigned int SortKey; // edx
  __int64 v9; // r8
  int v10; // eax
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
    v5 = *(_DWORD *)(a1 + 248);
    if ( v5 )
    {
      IoFreeMapRegistersV2(a1, *v4, v5);
    }
    v6 = KeRemoveDeviceQueue((PKDEVICE_QUEUE)(a1 + 184));
    v7 = v6;
    if ( !v6 )
    {
      break;
    }
    *(_QWORD *)(a1 + 352) = v6;
    *(_DWORD *)(a1 + 248) = v6[1].SortKey;
    SortKey = v6[1].SortKey;
    if ( SortKey && *(_QWORD *)(a1 + 160) )
    {
      MapRegisters = HalpDmaAllocateMapRegisters(a1, SortKey);
      *v4 = MapRegisters;
      v9 = MapRegisters;
      if ( !MapRegisters )
      {
        HalpDmaQueueAdapter(a1);
        HalpQueueMapBufferWorker(a1, v7[1].SortKey);
        break;
      }
      v4 = (__int64 *)(a1 + 240);
    }
    else
    {
      *v4 = 0LL;
      *(_DWORD *)(a1 + 248) = 0;
      v9 = 0LL;
    }
    *(_QWORD *)(a1 + 352) = v7;
    v10 = guard_dispatch_icall_no_overrides(
            (__int64)v7[2].DeviceListEntry.Flink,
            v7[2].DeviceListEntry.Blink,
            v9,
            v7[1].DeviceListEntry.Blink);
    if ( v10 == 1 )
    {
      break;
    }
    if ( v10 == 3 )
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
