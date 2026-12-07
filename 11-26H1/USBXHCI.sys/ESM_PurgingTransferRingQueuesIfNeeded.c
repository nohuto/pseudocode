/*
 * XREFs of ESM_PurgingTransferRingQueuesIfNeeded
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_PurgeTransferRingQueuesIfNeeded
 */

__int64 __fastcall ESM_PurgingTransferRingQueuesIfNeeded(__int64 a1)
{
  Endpoint_SM_PurgeTransferRingQueuesIfNeeded(*(_QWORD *)(a1 + 960));
  return 29LL;
}
