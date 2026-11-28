/*
 * XREFs of FseFreeSocketOpContext @ 0x1401B08C4
 * Callers:
 *     FseWskAcceptEvent @ 0x1401AE400 (FseWskAcceptEvent.c)
 *     FseWskOpStartListen @ 0x1401AE8C0 (FseWskOpStartListen.c)
 *     FseWskOpStopListen @ 0x1401AE960 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1401AEA30 (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1401B0C40 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1401B0DB0 (FseWskOpDisconnect.c)
 *     FseWskOpReceive @ 0x1401B0F10 (FseWskOpReceive.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1401B2540 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnCloseSocketComplete @ 0x1401B2670 (OnCloseSocketComplete.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     FseDereference @ 0x1401ADB18 (FseDereference.c)
 *     FseCleanupSocketOpContext @ 0x1401B06C4 (FseCleanupSocketOpContext.c)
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
          (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
          P);
      FseCleanupSocketOpContext((__int64)P);
      ExFreePoolWithTag(P, 0x74537346u);
    }
  }
}
