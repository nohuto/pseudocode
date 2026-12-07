/*
 * XREFs of HUBDSM_CancellingControlTransferOnHubStopInRemainingDescriptors
 * Callers:
 *     <none>
 * Callees:
 *     HUBDTX_CancelControlTransfer
 */

__int64 __fastcall HUBDSM_CancellingControlTransferOnHubStopInRemainingDescriptors(__int64 a1)
{
  HUBDTX_CancelControlTransfer(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
