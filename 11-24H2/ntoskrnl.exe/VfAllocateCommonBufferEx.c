/*
 * XREFs of VfAllocateCommonBufferEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Below4gb_AllocateCommonBuffer_Entry
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfAllocateCommonBufferEx(ULONG_PTR a1, ULONG_PTR *a2, unsigned int a3)
{
  __int64 RealDmaAdapter; // rbp
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  struct _LIST_ENTRY *v8; // rbx
  __int64 result; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v8 = AdapterInformationInternal;
  if ( (MmVerifierData & 0x4000000) != 0 && AdapterInformationInternal )
  {
    Below4gb_AllocateCommonBuffer_Entry((unsigned __int64)AdapterInformationInternal[5].Flink, a2, a3);
  }
  result = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  if ( result )
  {
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v8[12].Blink + 1);
    }
  }
  return result;
}
