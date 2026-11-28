/*
 * XREFs of SetThreadpoolStackInformation @ 0x180138C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetThreadpoolStackInformation(PTP_POOL ptpp, PTP_POOL_STACK_INFORMATION ptpsi)
{
  int v2; // eax

  v2 = TpSetPoolStackInformation(ptpp, ptpsi);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
