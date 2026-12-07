/*
 * XREFs of ProcessAleForTcpFastPath
 * Callers:
 *     InetInspectReceiveDatagram
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     IpSecTlPacketsInProcessing
 *     IpSecTlPacketsOutProcessing
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed
 *     WfpGetEpochContext
 *     WfpReportInetAction
 */

__int64 __fastcall ProcessAleForTcpFastPath(
        __int64 a1,
        int a2,
        __int16 a3,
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
        _OWORD *a16,
        unsigned int a17,
        char a18,
        _QWORD *a19)
{
  __int64 v19; // rsi
  int v22; // r10d
  unsigned int v24; // ebx
  __int64 v25; // rdx
  unsigned int v26; // eax

  v19 = a15;
  v22 = a2;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x800) != 0 )
    {
      v24 = 0;
      WfpReportInetAction(0, "ProcessAleForTcpFastPath", 9745LL);
    }
    else
    {
      a15 = 0LL;
      WfpGetEpochContext(a1, a3, 6, 0LL, &a15);
      v25 = a15;
      if ( a19 )
      {
        *a19 = a15;
      }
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
              a5,
              a14,
              v19,
              a12,
              a13,
              a8 == 0,
              a10,
              a11,
              a16,
              *(_QWORD *)(a1 + 448));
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
      v26 = IpSecTlPacketsOutProcessing(v22, a4, a5, 6u, a6, a7, v19, v24, a1);
    }
    else
    {
      if ( v24 != 1 )
      {
        goto LABEL_15;
      }
      v26 = IpSecTlPacketsInProcessing(v22, a4, a5, 6, a6, a7, a1, a18, v19);
    }
    v24 = v26;
  }
LABEL_15:
  if ( v19 )
  {
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
  }
  if ( !a1 )
  {
    if ( v24 == 1 )
    {
      return v24;
    }
LABEL_21:
    WfpReportInetAction(v24, "ProcessAleForTcpFastPath", 9833LL);
    return v24;
  }
  if ( v24 != 1 )
  {
    goto LABEL_21;
  }
  WfpAleCheckAndMarkTcpFlowEdgeTraversed(a12, a1);
  return v24;
}
