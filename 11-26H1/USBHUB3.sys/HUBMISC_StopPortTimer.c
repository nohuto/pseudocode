/*
 * XREFs of HUBMISC_StopPortTimer
 * Callers:
 *     HUBPSM20_ReleasingInterruptReferenceAndStoppingTimer
 *     HUBPSM20_StoppingReconnectTimerOnOvercurrentInD3Cold
 *     HUBPSM20_StoppingTimerAndQueueingHubResetInDisconnected
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBMISC_StopPortTimer(__int64 a1)
{
  __int64 result; // rax

  if ( ExCancelTimer(*(PEX_TIMER *)(a1 + 1312), 0LL) != 1 )
  {
    return 3009LL;
  }
  result = 3013LL;
  *(_BYTE *)(a1 + 1458) = 0;
  return result;
}
