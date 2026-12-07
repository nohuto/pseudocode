/*
 * XREFs of HUBHSM_SuspendedWithPendingReset
 * Callers:
 *     <none>
 * Callees:
 *     HUBFDO_AcquireWdfPowerReference
 */

__int64 __fastcall HUBHSM_SuspendedWithPendingReset(__int64 a1)
{
  HUBFDO_AcquireWdfPowerReference(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
