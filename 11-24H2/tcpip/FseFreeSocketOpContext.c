/*
 * XREFs of FseFreeSocketOpContext @ 0x1401B0B24
 * Callers:
 *     FseWskAcceptEvent @ 0x1401AE600 (FseWskAcceptEvent.c)
 *     FseWskOpStartListen @ 0x1401AEAC0 (FseWskOpStartListen.c)
 *     FseWskOpStopListen @ 0x1401AEB60 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1401AEC58 (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1401B0EA0 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1401B1010 (FseWskOpDisconnect.c)
 *     FseWskOpReceive @ 0x1401B1170 (FseWskOpReceive.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1401B27C0 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnCloseSocketComplete @ 0x1401B28F0 (OnCloseSocketComplete.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     FseDereference @ 0x1401ADCC8 (FseDereference.c)
 *     FseCleanupSocketOpContext @ 0x1401B0924 (FseCleanupSocketOpContext.c)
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids,
          P);
      FseCleanupSocketOpContext((__int64)P);
      ExFreePoolWithTag(P, 0x74537346u);
    }
  }
}
