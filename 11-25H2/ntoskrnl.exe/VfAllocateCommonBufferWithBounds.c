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

__int64 __fastcall VfAllocateCommonBufferWithBounds(
        ULONG_PTR a1,
        __int64 a2,
        ULONG_PTR *a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 RealDmaAdapter; // rbp
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  struct _LIST_ENTRY *v14; // rbx
  __int64 result; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v14 = AdapterInformationInternal;
  if ( AdapterInformationInternal && (MmVerifierData & 0x4000000) != 0 )
  {
    Below4gb_AllocateCommonBuffer_Entry((unsigned __int64)AdapterInformationInternal[5].Flink, a3, a4);
  }
  result = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4, a5, a6, a7, a8);
  if ( result )
  {
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v14[12].Blink + 1);
    }
  }
  return result;
}
