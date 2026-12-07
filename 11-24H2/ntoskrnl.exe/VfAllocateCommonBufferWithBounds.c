/*
 * XREFs of VfAllocateCommonBufferWithBounds
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Below4gb_AllocateCommonBuffer_Entry
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfAllocateCommonBufferWithBounds(ULONG_PTR a1, __int64 a2, ULONG_PTR *a3, unsigned int a4)
{
  __int64 RealDmaAdapter; // rbp
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  struct _LIST_ENTRY *v9; // rbx
  __int64 result; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v9 = AdapterInformationInternal;
  if ( AdapterInformationInternal && (MmVerifierData & 0x4000000) != 0 )
  {
    Below4gb_AllocateCommonBuffer_Entry((unsigned __int64)AdapterInformationInternal[5].Flink, a3, a4);
  }
  result = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  if ( result )
  {
    if ( v9 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v9[12].Blink + 1);
    }
  }
  return result;
}
