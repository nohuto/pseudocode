/*
 * XREFs of VfFlushAdapterBuffersEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VF_ASSERT_MAX_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfFlushAdapterBuffersEx(ULONG_PTR a1)
{
  __int64 RealDmaAdapter; // rsi
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  __int64 result; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_MAX_IRQL();
  }
  result = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  if ( AdapterInformationInternal )
  {
    if ( !(_DWORD)result )
    {
      _InterlockedExchange((volatile __int32 *)&AdapterInformationInternal[13].Blink + 1, 0);
    }
  }
  return result;
}
