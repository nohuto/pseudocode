/*
 * XREFs of IpNlpDereferenceNextHop @ 0x140026830
 * Callers:
 *     TcpInitializeRttEstimateTcb @ 0x140020EC0 (TcpInitializeRttEstimateTcb.c)
 *     IppInspectAcquireNexthopInterface @ 0x14002331C (IppInspectAcquireNexthopInterface.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x14003DA24 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     WfpDestroyNextHopCtxt @ 0x14003DDE0 (WfpDestroyNextHopCtxt.c)
 *     WfpAleAuthorizeSend @ 0x14006F8C4 (WfpAleAuthorizeSend.c)
 *     WfpIsOffloadPossibleEx @ 0x14007A100 (WfpIsOffloadPossibleEx.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 *     TcpNotifyTcbDelay @ 0x1400AABA0 (TcpNotifyTcbDelay.c)
 *     WfpAleStreamLayerChanged @ 0x140106290 (WfpAleStreamLayerChanged.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 */

void __fastcall IpNlpDereferenceNextHop(volatile signed __int64 *P)
{
  signed __int64 v1; // rdx
  void *v2; // rbx

  if ( *(_DWORD *)P == 1634496585 )
  {
    IppDereferenceLocalAddress((__int64)P);
  }
  else if ( *(_DWORD *)P == 1701736521 )
  {
    v1 = _InterlockedExchangeAdd64(P + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
    if ( v1 < 0 )
      __fastfail(0xEu);
    if ( (v1 & 0xFFFFFFFFFFFFFFFEuLL) == 0 && (v1 & 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)P + 1) + 344LL) + 88LL));
    }
    if ( !v1 )
    {
      v2 = (void *)*((_QWORD *)P + 2);
      ExFreePoolWithTag((PVOID)P, 0);
      if ( v2 )
        IppDereferenceSubInterface(v2);
    }
  }
}
