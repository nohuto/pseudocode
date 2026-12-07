/*
 * XREFs of VfAllocateCrashDumpRegisters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ADD_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     VfDisableHalVerifier
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfAllocateCrashDumpRegisters(ULONG_PTR a1, unsigned int *a2)
{
  struct _LIST_ENTRY *AdapterInformationInternal; // rsi
  __int64 RealDmaAdapter; // rax
  __int64 v6; // rbx

  if ( KeGetCurrentIrql() > 2u )
  {
    VfDisableHalVerifier();
  }
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  v6 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    _InterlockedAdd((volatile signed __int32 *)&AdapterInformationInternal[11].Blink, *a2);
    ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, *a2, 0);
    if ( ViVerifyDma )
    {
      if ( !v6 )
      {
        return -559026163LL;
      }
    }
  }
  return v6;
}
