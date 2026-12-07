/*
 * XREFs of VfAllocateAdapterChannel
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
 *     ViAllocateMapRegisterFile
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViIsActiveChannelWcb
 */

__int64 __fastcall VfAllocateAdapterChannel(
        ULONG_PTR a1,
        struct _LIST_ENTRY *a2,
        unsigned int a3,
        void *a4,
        __int64 a5)
{
  char *v6; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbx
  char *v11; // rax
  bool v13; // zf
  __int64 v14; // r15
  __int64 v15; // rbp
  __int64 RealDmaAdapter; // rax
  unsigned int v17; // eax
  unsigned int v18; // r14d
  KIRQL v19; // al
  char **v20; // r8
  void **v21; // rcx
  _SLIST_ENTRY *v22; // rdx

  v6 = 0LL;
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    v11 = (char *)ExAllocateFromNPagedLookasideList(&ViHalWaitBlockLookaside);
    v6 = v11;
    if ( !v11 )
    {
      return 3221225626LL;
    }
    memset_0(v11, 0, 0x98uLL);
    v13 = ViDoubleBufferDma == 0;
    *(_QWORD *)v6 = a5;
    *((_QWORD *)v6 + 1) = a4;
    *((_QWORD *)v6 + 7) = AdapterInformationInternal;
    *((_DWORD *)v6 + 12) = a3;
    if ( !v13 && !BYTE1(AdapterInformationInternal[4].Blink) && LODWORD(AdapterInformationInternal[14].Flink) < 3 )
    {
      *((_QWORD *)v6 + 12) = ViAllocateMapRegisterFile((__int64)AdapterInformationInternal, a3);
    }
    if ( !AdapterInformationInternal[4].Flink )
    {
      AdapterInformationInternal[4].Flink = a2;
    }
    a4 = &ViAdapterCallback;
    v14 = (__int64)v6;
    INCREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, a3, 0);
    v15 = (__int64)&AdapterInformationInternal[11];
    ExInterlockedInsertTailList(
      AdapterInformationInternal + 10,
      (PLIST_ENTRY)(v6 + 72),
      (PKSPIN_LOCK)&AdapterInformationInternal[11]);
  }
  else
  {
    v14 = a5;
    v15 = 176LL;
  }
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  v17 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4, v14);
  v18 = v17;
  if ( AdapterInformationInternal && v17 && ViIsActiveChannelWcb((__int64)AdapterInformationInternal, (__int64)v6) )
  {
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15);
    v20 = (char **)*((_QWORD *)v6 + 9);
    if ( v20[1] != v6 + 72 || (v21 = (void **)*((_QWORD *)v6 + 10), *v21 != v6 + 72) )
    {
      __fastfail(3u);
    }
    *v21 = v20;
    v20[1] = (char *)v21;
    KeReleaseSpinLock((PKSPIN_LOCK)v15, v19);
    DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, a3);
    v22 = (_SLIST_ENTRY *)*((_QWORD *)v6 + 12);
    if ( v22 )
    {
      ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v22);
    }
    ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v6);
  }
  return v18;
}
