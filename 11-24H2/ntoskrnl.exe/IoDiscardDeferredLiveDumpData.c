/*
 * XREFs of IoDiscardDeferredLiveDumpData
 * Callers:
 *     DbgkpWerCleanupContext
 * Callees:
 *     ExFreePoolWithTag
 *     IopLiveDumpReleaseResources
 *     IopLiveDumpTraceInterfaceEnd
 *     IopLiveDumpTraceInterfaceStart
 */

__int64 __fastcall IoDiscardDeferredLiveDumpData(PVOID P)
{
  IopLiveDumpTraceInterfaceStart(2LL);
  IopLiveDumpTraceInterfaceEnd((__int64)P, 2LL, 0);
  IopLiveDumpReleaseResources((__int64)P);
  ExFreePoolWithTag(P, 'pmdL');
  return 0LL;
}
