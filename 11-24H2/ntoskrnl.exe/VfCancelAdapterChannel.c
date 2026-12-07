/*
 * XREFs of VfCancelAdapterChannel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_ADAPTER_CHANNELS
 *     ExFreeToNPagedLookasideList
 *     SUBTRACT_MAP_REGISTERS
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViRemoveChannelWcb
 */

char __fastcall VfCancelAdapterChannel(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  __int64 RealDmaAdapter; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbp
  char v7; // al
  char v8; // di
  __int64 v9; // rbx
  _SLIST_ENTRY *v10; // rdx

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v7 = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  v8 = v7;
  if ( AdapterInformationInternal )
  {
    if ( v7 )
    {
      v9 = ViRemoveChannelWcb((__int64)AdapterInformationInternal, 0LL, a3);
      if ( v9 )
      {
        DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
        SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, *(_DWORD *)(v9 + 48));
        v10 = *(_SLIST_ENTRY **)(v9 + 96);
        if ( v10 )
        {
          ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v10);
        }
        ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v9);
      }
    }
  }
  return v8;
}
