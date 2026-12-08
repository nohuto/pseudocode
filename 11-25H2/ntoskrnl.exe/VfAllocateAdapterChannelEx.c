/*
 * XREFs of VfAllocateAdapterChannelEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ADD_MAP_REGISTERS
 *     DECREMENT_ADAPTER_CHANNELS
 *     ExAllocateFromNPagedLookasideList
 *     ExFreeToNPagedLookasideList
 *     ExInterlockedInsertTailList
 *     INCREMENT_ADAPTER_CHANNELS
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     SUBTRACT_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViIsActiveChannelWcb
 */

__int64 __fastcall VfAllocateAdapterChannelEx(
        ULONG_PTR a1,
        struct _LIST_ENTRY *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  __int64 v8; // rsi
  __int64 v13; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbx
  PVOID v15; // rax
  __int64 v17; // rbp
  __int64 v18; // r14
  __int64 (__fastcall *v19)(__int64, __int64, __int64, _DWORD *); // rax
  unsigned int v20; // ebp
  KIRQL v21; // al
  __int64 v22; // r9
  _QWORD *v23; // r8
  __int64 RealDmaAdapter; // [rsp+50h] [rbp-38h]

  v8 = a6;
  v13 = 0LL;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    v15 = ExAllocateFromNPagedLookasideList(&ViHalWaitBlockLookaside);
    v13 = (__int64)v15;
    if ( !v15 )
    {
      return 3221225626LL;
    }
    memset_0(v15, 0, 0x98uLL);
    v17 = a7;
    *(_QWORD *)v13 = a7;
    *(_QWORD *)(v13 + 8) = a6;
    *(_QWORD *)(v13 + 56) = AdapterInformationInternal;
    *(_DWORD *)(v13 + 48) = a4;
    *(_QWORD *)(v13 + 40) = a3;
    if ( !AdapterInformationInternal[4].Flink )
    {
      AdapterInformationInternal[4].Flink = a2;
    }
    if ( a6 )
    {
      v17 = v13;
    }
    INCREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, a4, 1);
    v18 = (__int64)&AdapterInformationInternal[11];
    ExInterlockedInsertTailList(
      AdapterInformationInternal + 10,
      (PLIST_ENTRY)(v13 + 72),
      (PKSPIN_LOCK)&AdapterInformationInternal[11]);
    v19 = ViAdapterCallback;
    if ( !a6 )
    {
      v19 = 0LL;
    }
    v8 = (__int64)v19;
  }
  else
  {
    v17 = a7;
    v18 = 176LL;
  }
  v20 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4, a5, v8, v17, a8);
  if ( AdapterInformationInternal && ViIsActiveChannelWcb((__int64)AdapterInformationInternal, v13) )
  {
    if ( v20 )
    {
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v18);
      v22 = *(_QWORD *)(v13 + 72);
      if ( *(_QWORD *)(v22 + 8) != v13 + 72 || (v23 = *(_QWORD **)(v13 + 80), *v23 != v13 + 72) )
      {
        __fastfail(3u);
      }
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      KeReleaseSpinLock((PKSPIN_LOCK)v18, v21);
      DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
      SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, a4);
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v13);
    }
    else if ( !v8 )
    {
      *(_DWORD *)(v13 + 52) = 1;
      *(_QWORD *)(v13 + 88) = *a8;
    }
  }
  return v20;
}
