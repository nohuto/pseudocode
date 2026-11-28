/*
 * XREFs of ProcessAleForTcpFastPath @ 0x140128420
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     InetInspectReceiveDatagram @ 0x14007C3E0 (InetInspectReceiveDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     IpSecTlPacketsOutProcessing @ 0x140055430 (IpSecTlPacketsOutProcessing.c)
 *     WfpReportInetAction @ 0x140069550 (WfpReportInetAction.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14006A7C0 (TlShimOptionalReauthorizeConnection.c)
 *     IpSecTlPacketsInProcessing @ 0x1400CA510 (IpSecTlPacketsInProcessing.c)
 *     WfpGetEpochContext @ 0x1400F60C0 (WfpGetEpochContext.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x140105DA0 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 */

__int64 __fastcall ProcessAleForTcpFastPath(
        __int64 a1,
        int a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned int *a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17,
        char a18,
        _QWORD *a19)
{
  __int64 v19; // rsi
  int v22; // r10d
  unsigned int v24; // ebx
  __int64 v25; // rdx
  unsigned int v26; // eax
  __int64 v28; // [rsp+70h] [rbp-58h]

  v19 = a15;
  v22 = a2;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x800) != 0 )
    {
      v24 = 0;
      WfpReportInetAction(0, (int)"ProcessAleForTcpFastPath", 9745);
    }
    else
    {
      a15 = 0LL;
      WfpGetEpochContext(a1, a3, 6, 0LL, &a15);
      v25 = a15;
      if ( a19 )
        *a19 = a15;
      LODWORD(v28) = a13;
      v24 = TlShimOptionalReauthorizeConnection(
              a1,
              a3,
              a1,
              a17,
              v25,
              6,
              a6,
              a7,
              0LL,
              a4,
              (__int64)a5,
              a14,
              v19,
              a12,
              v28,
              a8 == 0);
    }
    v22 = a2;
  }
  else
  {
    v24 = 1;
  }
  if ( a9 )
  {
    if ( a8 )
    {
      v26 = IpSecTlPacketsOutProcessing(v22, a4, a5, 6, a6, a7, v19, v24, a1);
    }
    else
    {
      if ( v24 != 1 )
        goto LABEL_15;
      v26 = IpSecTlPacketsInProcessing(v22, a4, a5, 6, a6, a7, a1, a18, v19);
    }
    v24 = v26;
  }
LABEL_15:
  if ( v19 )
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
  if ( !a1 )
  {
    if ( v24 == 1 )
      return v24;
LABEL_21:
    WfpReportInetAction(v24, (int)"ProcessAleForTcpFastPath", 9833);
    return v24;
  }
  if ( v24 != 1 )
    goto LABEL_21;
  WfpAleCheckAndMarkTcpFlowEdgeTraversed(a12, a1);
  return v24;
}
