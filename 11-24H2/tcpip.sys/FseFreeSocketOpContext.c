/*
 * XREFs of FseFreeSocketOpContext
 * Callers:
 *     FseWskAcceptEvent
 *     FseWskOpCloseConnectionSocket
 *     FseWskOpDisconnect
 *     FseWskOpReceive
 *     FseWskOpStartListen
 *     FseWskOpStopListen
 *     FseWskSetupListeningSocket
 *     InitiateClientSideNegotiationsWorkItem
 *     OnCloseSocketComplete
 * Callees:
 *     FseCleanupSocketOpContext
 *     FseDereference
 *     WPP_SF_q
 */

void __fastcall FseFreeSocketOpContext(_QWORD *P)
{
  if ( P )
  {
    if ( *((_BYTE *)P + 16) )
    {
      FseDereference(P[4] + 8LL);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids, P);
      }
      FseCleanupSocketOpContext((__int64)P);
      ExFreePoolWithTag(P, 'tSsF');
    }
  }
}
