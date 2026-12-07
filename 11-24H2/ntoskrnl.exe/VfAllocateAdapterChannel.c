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
        __int64 a4,
        __int64 a5)
{
  char *v6; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbx
  char *v11; // rax
  bool v13; // zf
  __int64 v14; // rbp
  __int64 RealDmaAdapter; // rax
  unsigned int v16; // eax
  unsigned int v17; // r14d
  KIRQL v18; // al
  char **v19; // r8
  void **v20; // rcx
  _SLIST_ENTRY *v21; // rdx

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
    INCREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, a3, 0);
    v14 = (__int64)&AdapterInformationInternal[11];
    ExInterlockedInsertTailList(
      AdapterInformationInternal + 10,
      (PLIST_ENTRY)(v6 + 72),
      (PKSPIN_LOCK)&AdapterInformationInternal[11]);
  }
  else
  {
    v14 = 176LL;
  }
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  v16 = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  v17 = v16;
  if ( AdapterInformationInternal && v16 && ViIsActiveChannelWcb((__int64)AdapterInformationInternal, (__int64)v6) )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v14);
    v19 = (char **)*((_QWORD *)v6 + 9);
    if ( v19[1] != v6 + 72 || (v20 = (void **)*((_QWORD *)v6 + 10), *v20 != v6 + 72) )
    {
      __fastfail(3u);
    }
    *v20 = v19;
    v19[1] = (char *)v20;
    KeReleaseSpinLock((PKSPIN_LOCK)v14, v18);
    DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, a3);
    v21 = (_SLIST_ENTRY *)*((_QWORD *)v6 + 12);
    if ( v21 )
    {
      ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v21);
    }
    ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v6);
  }
  return v17;
}
