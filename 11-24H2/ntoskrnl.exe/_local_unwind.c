/*
 * XREFs of _local_unwind
 * Callers:
 *     CmpEnableLazyFlushDpcRoutine
 *     ExpCenturyDpcRoutine
 *     ExpTimerDpcRoutine
 *     ExpTimeRefreshDpcRoutine
 *     ExpTimeZoneDpcRoutine
 *     IopIrpStackProfilerDpcRoutine
 *     IopTimerDispatch
 *     KiBalanceSetManagerDeferredRoutine
 *     KiVerifyXcpt1
 *     KiVerifyXcpt10
 *     KiVerifyXcpt12
 *     KiVerifyXcpt13
 *     KiVerifyXcpt14
 *     KiVerifyXcpt15
 *     KiVerifyXcpt2
 *     KiVerifyXcpt3
 *     KiVerifyXcpt4
 *     KiVerifyXcpt5
 *     KiVerifyXcpt6
 *     KiVerifyXcpt7
 *     KiVerifyXcpt8
 *     KiVerifyXcpt9
 *     KiVerifyXcptFinally
 *     PopThermalZoneDpc
 *     SLGetSubscriptionPfn
 * Callees:
 *     RtlUnwind
 */

void __fastcall local_unwind(void *a1, void *a2)
{
  RtlUnwind(a1, a2, 0LL, 0LL);
}
