/*
 * XREFs of HalpRestartProfiling
 * Callers:
 *     HalpDpPostReplaceInitialization
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpRestartPmcCounterSet
 */

__int64 __fastcall HalpRestartProfiling(__int64 a1)
{
  __int64 v1; // rcx

  guard_dispatch_icall_no_overrides(a1);
  HalpRestartPmcCounterSet();
  LOBYTE(v1) = 1;
  return guard_dispatch_icall_no_overrides(v1);
}
