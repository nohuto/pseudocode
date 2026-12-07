/*
 * XREFs of HUBMISC_StartD3ColdReconnectTimer
 * Callers:
 *     HUBPSM30_StartingTimerForAllowingReconnectOnResumingFromD3Cold
 * Callees:
 *     WPP_RECORDER_SF_qd
 */

BOOLEAN __fastcall HUBMISC_StartD3ColdReconnectTimer(__int64 a1)
{
  unsigned int *v2; // rbx
  char v4[4]; // [rsp+30h] [rbp-18h]

  v2 = (unsigned int *)(a1 + 1440);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = *v2;
    WPP_RECORDER_SF_qd(
      *(PVOID *)(a1 + 1432),
      4u,
      4u,
      0x3Cu,
      &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
      a1,
      *(_DWORD *)v4);
  }
  return ExSetTimer(*(PEX_TIMER *)(a1 + 1312), -10000LL * *v2, 0LL, 0LL);
}
