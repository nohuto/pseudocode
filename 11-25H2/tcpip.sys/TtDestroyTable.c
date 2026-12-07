/*
 * XREFs of TtDestroyTable
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine
 *     IppCleanupNextHeaderProcessor
 *     IppCreateInterface
 *     IppUninitializeIprLockedSet
 *     IppUninitializeMfeSet
 *     Ipv6pInitializeRouterContext
 *     Ipv6pUninitializeRouterContext
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(PVOID P)
{
  RtlCleanupTimerWheel((__int64)P);
  ExFreePoolWithTag(P, 0);
}
