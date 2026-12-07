/*
 * XREFs of VfAllocateCrashDumpRegistersEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfDisableHalVerifier
 */

__int64 __fastcall VfAllocateCrashDumpRegistersEx(__int64 a1)
{
  if ( KeGetCurrentIrql() == 15 )
  {
    VfDisableHalVerifier();
  }
  return guard_dispatch_icall_no_overrides(a1);
}
