/*
 * XREFs of VfPutScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_SCATTER_GATHER_LISTS
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SUBTRACT_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     VF_UNMARK_SCATTER_GATHER_LIST
 *     ViFlushDoubleBuffer
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

void __fastcall VfPutScatterGatherList(ULONG_PTR a1, int *a2, char a3)
{
  __int64 RealDmaAdapter; // r15
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  struct _LIST_ENTRY **v8; // rsi
  KIRQL v9; // al
  struct _LIST_ENTRY *v10; // rbx
  KIRQL v11; // r8
  struct _LIST_ENTRY **p_Blink; // rbx
  struct _LIST_ENTRY **v13; // rcx
  struct _LIST_ENTRY *v14; // rdx
  int v15; // esi
  struct _LIST_ENTRY *v16; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( !AdapterInformationInternal
    || (VF_ASSERT_IRQL(2u), v8 = &AdapterInformationInternal[5].Blink, *v8 == (struct _LIST_ENTRY *)v8) )
  {
LABEL_12:
    guard_dispatch_icall_no_overrides(RealDmaAdapter);
    if ( AdapterInformationInternal )
    {
      DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
    }
  }
  else
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink);
    v10 = *v8;
    v11 = v9;
    while ( 1 )
    {
      p_Blink = &v10[-5].Blink;
      v13 = p_Blink + 9;
      if ( v8 == p_Blink + 9 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink, v9);
        goto LABEL_12;
      }
      if ( p_Blink[8] == (struct _LIST_ENTRY *)a2 )
      {
        break;
      }
      v10 = *v13;
    }
    v14 = *v13;
    v15 = *a2;
    if ( (struct _LIST_ENTRY **)(*v13)->Blink != v13 || (v16 = p_Blink[10], (struct _LIST_ENTRY **)v16->Flink != v13) )
    {
      __fastfail(3u);
    }
    v16->Flink = v14;
    v14->Blink = v16;
    KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink, v11);
    VF_UNMARK_SCATTER_GATHER_LIST((__int64)a2, (__int64)p_Blink[12]);
    guard_dispatch_icall_no_overrides(RealDmaAdapter);
    SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, v15);
    DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
    ViFlushDoubleBuffer(p_Blink[12], (__int64)p_Blink[2], (ULONG_PTR)p_Blink[3], *((_DWORD *)p_Blink + 8), a3);
    ViFreeMapRegisterFile((__int64)AdapterInformationInternal, (_SLIST_ENTRY *)p_Blink[12]);
    ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, p_Blink);
  }
}
