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
  __int64 v8; // r8
  struct _LIST_ENTRY **v9; // rsi
  KIRQL v10; // al
  struct _LIST_ENTRY *v11; // rbx
  KIRQL v12; // r8
  struct _LIST_ENTRY **p_Blink; // rbx
  struct _LIST_ENTRY **v14; // rcx
  struct _LIST_ENTRY *v15; // rdx
  int v16; // esi
  struct _LIST_ENTRY *v17; // rax
  __int64 v18; // r8

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( !AdapterInformationInternal
    || (VF_ASSERT_IRQL(2u), v9 = &AdapterInformationInternal[5].Blink, *v9 == (struct _LIST_ENTRY *)v9) )
  {
LABEL_12:
    LOBYTE(v8) = a3;
    guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, v8);
    if ( AdapterInformationInternal )
    {
      DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
    }
  }
  else
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink);
    v11 = *v9;
    v12 = v10;
    while ( 1 )
    {
      p_Blink = &v11[-5].Blink;
      v14 = p_Blink + 9;
      if ( v9 == p_Blink + 9 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink, v10);
        goto LABEL_12;
      }
      if ( p_Blink[8] == (struct _LIST_ENTRY *)a2 )
      {
        break;
      }
      v11 = *v14;
    }
    v15 = *v14;
    v16 = *a2;
    if ( (struct _LIST_ENTRY **)(*v14)->Blink != v14 || (v17 = p_Blink[10], (struct _LIST_ENTRY **)v17->Flink != v14) )
    {
      __fastfail(3u);
    }
    v17->Flink = v15;
    v15->Blink = v17;
    KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink, v12);
    VF_UNMARK_SCATTER_GATHER_LIST((__int64)a2, (__int64)p_Blink[12]);
    LOBYTE(v18) = a3;
    guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, v18);
    SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, v16);
    DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
    ViFlushDoubleBuffer(p_Blink[12], (__int64)p_Blink[2], (ULONG_PTR)p_Blink[3], *((_DWORD *)p_Blink + 8), a3);
    ViFreeMapRegisterFile((__int64)AdapterInformationInternal, (_SLIST_ENTRY *)p_Blink[12]);
    ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, p_Blink);
  }
}
