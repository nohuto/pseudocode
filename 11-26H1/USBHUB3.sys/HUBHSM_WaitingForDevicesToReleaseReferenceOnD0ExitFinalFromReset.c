/*
 * XREFs of HUBHSM_WaitingForDevicesToReleaseReferenceOnD0ExitFinalFromReset
 * Callers:
 *     <none>
 * Callees:
 *     HUBFDO_ReleaseWdfPowerReference
 *     HUBMUX_QueuePowerDownEventToDSMs
 */

__int64 __fastcall HUBHSM_WaitingForDevicesToReleaseReferenceOnD0ExitFinalFromReset(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  HUBFDO_ReleaseWdfPowerReference(v1);
  HUBMUX_QueuePowerDownEventToDSMs(v1, 4022);
  return 1000LL;
}
