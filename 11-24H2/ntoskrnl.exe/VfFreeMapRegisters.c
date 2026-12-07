/*
 * XREFs of VfFreeMapRegisters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreeToNPagedLookasideList
 *     SUBTRACT_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViRemoveChannelWcb
 */

void __fastcall VfFreeMapRegisters(ULONG_PTR a1, __int64 a2)
{
  __int64 v4; // rbp
  char v5; // r14
  struct _LIST_ENTRY *AdapterInformationInternal; // rsi
  __int64 RealDmaAdapter; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rbx
  _SLIST_ENTRY *v10; // rdx

  v4 = 0LL;
  v5 = 0;
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    v4 = a2;
    if ( a2 == -559026163 )
    {
      v5 = 1;
      v4 = 0LL;
    }
  }
  guard_dispatch_icall_no_overrides(RealDmaAdapter);
  if ( AdapterInformationInternal )
  {
    if ( v5 == 1 )
    {
      v4 = -559026163LL;
    }
    v8 = ViRemoveChannelWcb((__int64)AdapterInformationInternal, v4, 0LL);
    v9 = (_QWORD *)v8;
    if ( v8 )
    {
      SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, *(_DWORD *)(v8 + 48));
      v10 = (_SLIST_ENTRY *)v9[12];
      if ( v10 )
      {
        ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v10);
      }
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v9);
    }
  }
}
