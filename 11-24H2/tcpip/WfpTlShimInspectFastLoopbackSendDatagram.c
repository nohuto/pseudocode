/*
 * XREFs of WfpTlShimInspectFastLoopbackSendDatagram @ 0x1400CCDE0
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400CBDCC (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     AleAcceptRedirectProxyNblTag @ 0x1400CCF54 (AleAcceptRedirectProxyNblTag.c)
 */

__int64 __fastcall WfpTlShimInspectFastLoopbackSendDatagram(__int64 a1, __int16 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned __int16 v7; // si
  __int64 v8; // r8
  __int64 v9; // rax
  signed __int64 inserted; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax

  v3 = 0;
  if ( a1 && (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
  {
    v7 = 16;
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0 )
      goto LABEL_10;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 448) + 496LL));
    v8 = 16LL;
    if ( a2 != 2 )
      LOWORD(v8) = 18;
    v9 = FwppNetBufferListAssociateContext(
           1LL,
           a3,
           v8,
           *(_QWORD *)(a1 + 448),
           5LL,
           0LL,
           0LL,
           0LL,
           &TlShimNblEventNotifyFn,
           0);
    if ( !v9 || (v3 = v9) == 0 )
    {
LABEL_10:
      if ( (*(_DWORD *)(a1 + 48) & 0x2000000) != 0
        && ((*(_DWORD *)(a1 + 52) & 0x2000) == 0 || *(_DWORD *)(a1 + 40) == 17) )
      {
        inserted = *(_QWORD *)(a1 + 536);
        if ( !inserted )
          inserted = WfpAleQueryOrInsertEndpointHandle(a1);
        v11 = 16LL;
        if ( a2 != 2 )
          LOWORD(v11) = 18;
        v12 = FwppNetBufferListAssociateContext(1LL, a3, v11, inserted, 4LL, 0LL, 0LL, 0LL, &TlShimNblEventNotifyFn, 0);
        if ( v12 )
          v3 = v12;
      }
    }
    if ( a2 != 2 )
      v7 = 18;
    v13 = AleAcceptRedirectProxyNblTag(a1, v7, a3);
    if ( v13 )
      return (unsigned int)v13;
  }
  return v3;
}
