/*
 * XREFs of VfFreeAdapterObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_ADAPTER_CHANNELS
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SUBTRACT_MAP_REGISTERS
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

void __fastcall VfFreeAdapterObject(ULONG_PTR a1, int a2)
{
  __int64 RealDmaAdapter; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rsi
  KIRQL v6; // r15
  struct _LIST_ENTRY *i; // rbx
  struct _LIST_ENTRY **p_Blink; // rbx
  struct _LIST_ENTRY **v9; // rdi
  struct _LIST_ENTRY *v10; // rcx
  struct _LIST_ENTRY *v11; // rax
  _SLIST_ENTRY *v12; // rdx

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  guard_dispatch_icall_no_overrides(RealDmaAdapter);
  if ( AdapterInformationInternal && (unsigned int)(a2 - 2) <= 1 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[11]);
    for ( i = AdapterInformationInternal[10].Flink; ; i = *v9 )
    {
      p_Blink = &i[-5].Blink;
      v9 = p_Blink + 9;
      if ( &AdapterInformationInternal[10] == (struct _LIST_ENTRY *)(p_Blink + 9) )
      {
        break;
      }
      if ( *((_DWORD *)p_Blink + 13) == 1 )
      {
        DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
        if ( a2 == 3 )
        {
          *((_DWORD *)p_Blink + 13) = 3;
        }
        else
        {
          v10 = *v9;
          if ( (struct _LIST_ENTRY **)(*v9)->Blink != v9 || (v11 = p_Blink[10], (struct _LIST_ENTRY **)v11->Flink != v9) )
          {
            __fastfail(3u);
          }
          v11->Flink = v10;
          v10->Blink = v11;
          SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, *((_DWORD *)p_Blink + 12));
          v12 = (_SLIST_ENTRY *)p_Blink[12];
          if ( v12 )
          {
            ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v12);
          }
          ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, p_Blink);
        }
        break;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[11], v6);
  }
}
