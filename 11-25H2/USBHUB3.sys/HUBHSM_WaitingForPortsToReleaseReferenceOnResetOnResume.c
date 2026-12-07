/*
 * XREFs of HUBHSM_WaitingForPortsToReleaseReferenceOnResetOnResume
 * Callers:
 *     <none>
 * Callees:
 *     HUBMUX_QueueStopToAllPSMs
 */

__int64 __fastcall HUBHSM_WaitingForPortsToReleaseReferenceOnResetOnResume(__int64 a1)
{
  HUBMUX_QueueStopToAllPSMs(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
