/*
 * XREFs of PopDirectedDripsClearDisengageReason
 * Callers:
 *     PnpDeviceActionWorker
 *     PnpRemoveDeviceActionRequestFromQueue
 *     PnpRemoveDeviceActionRequests
 *     PopDirectedDripsDisengageTimerCallback
 *     PopDirectedDripsNotify
 *     PopDripsWatchdogCallbackWorker
 *     PopPowerAggregatorEngageModernStandby
 * Callees:
 *     PopQueueDirectedDripsWork
 */

ULONG __fastcall PopDirectedDripsClearDisengageReason(char a1)
{
  int v1; // edx
  signed __int32 v2; // r8d
  ULONG result; // eax
  __int64 v4; // rcx
  ULONG v5; // ett

  v1 = 1 << a1;
  _m_prefetchw(&dword_140F0EFD8);
  v2 = _InterlockedAnd(&dword_140F0EFD8, ~(1 << a1));
  _m_prefetchw(&PopDirectedDripsState);
  result = PopDirectedDripsState.HandleAttributes;
  do
  {
    v4 = result;
    v5 = result;
    result = _InterlockedCompareExchange((volatile signed __int32 *)&PopDirectedDripsState, result, result);
  }
  while ( v5 != result );
  if ( (result & 1) != 0 && (v2 & v1) != 0 )
  {
    return PopQueueDirectedDripsWork(v4, 2uLL);
  }
  return result;
}
