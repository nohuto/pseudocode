/*
 * XREFs of ProcessIcmpErrorClassify @ 0x140069E2C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpInspectReceiveControlShimV4 @ 0x140016690 (WfpInspectReceiveControlShimV4.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x14005FB70 (IppInspectSkipNetworkLayerHeaders.c)
 *     WfpReportInetAction @ 0x140069550 (WfpReportInetAction.c)
 *     IsICMPError @ 0x14006A020 (IsICMPError.c)
 *     WfpGetTLInfoForReceiveOnRawEndpoint @ 0x14006A1B0 (WfpGetTLInfoForReceiveOnRawEndpoint.c)
 *     WfpInspectReceiveControlShimV6 @ 0x14006A2EC (WfpInspectReceiveControlShimV6.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

unsigned int __fastcall ProcessIcmpErrorClassify(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int *a7)
{
  struct _NET_BUFFER *v7; // r12
  unsigned __int16 v8; // di
  unsigned int result; // eax
  int v12; // esi
  int v13; // esi
  _BYTE v14[4]; // [rsp+80h] [rbp-41h] BYREF
  unsigned __int16 v15; // [rsp+84h] [rbp-3Dh] BYREF
  unsigned __int16 v16; // [rsp+88h] [rbp-39h] BYREF
  ULONG v17; // [rsp+8Ch] [rbp-35h] BYREF
  __int64 v18; // [rsp+90h] [rbp-31h] BYREF
  int v19; // [rsp+98h] [rbp-29h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-21h]
  __int64 v21; // [rsp+A8h] [rbp-19h]
  __int128 v22; // [rsp+B0h] [rbp-11h] BYREF

  v7 = *(struct _NET_BUFFER **)(a4 + 8);
  v8 = 0;
  v21 = a2;
  v20 = a4;
  v18 = 0LL;
  v14[0] = 0;
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v22 = 0LL;
  v19 = 0;
  IsICMPError(a1, 0, a4, 1, (__int64)&v18);
  result = IppInspectSkipNetworkLayerHeaders(a1 != 2 ? 0x29 : 0, v7, 1u, 0, 0LL, (__int64)&v22, v14, &v17);
  v12 = result;
  if ( v17 )
    result = NetioRetreatNetBuffer(v7, v17, 0);
  if ( v12 < 0 )
  {
    *a7 = 0;
    return (unsigned int)WfpReportInetAction(0, (int)"ProcessIcmpErrorClassify", 7580);
  }
  else
  {
    v13 = v14[0];
    if ( v14[0] == 17 || v14[0] == 6 )
    {
      NetioAdvanceNetBuffer(v7, v17);
      WfpGetTLInfoForReceiveOnRawEndpoint(v20, v13, (unsigned int)&v19, (unsigned int)&v16, (__int64)&v15);
      result = NetioRetreatNetBuffer(v7, v17, 0);
      v8 = v16;
    }
    if ( a1 == 2 )
    {
      result = WfpInspectReceiveControlShimV4(
                 v13,
                 v8,
                 v15,
                 *(_QWORD *)(a3 + 32),
                 (unsigned int *)&v22,
                 *(unsigned int **)(a3 + 24),
                 *(_QWORD *)(a3 + 56),
                 *(_DWORD *)(a3 + 64),
                 BYTE4(v18),
                 BYTE5(v18),
                 v20,
                 a5,
                 a6,
                 *(_BYTE *)(a3 + 16) & 1,
                 1,
                 v21);
LABEL_9:
      *a7 = result;
      return result;
    }
    if ( a1 == 23 )
    {
      result = WfpInspectReceiveControlShimV6(
                 v13,
                 v8,
                 v15,
                 *(_QWORD *)(a3 + 32),
                 (__int64)&v22,
                 *(_QWORD *)(a3 + 24),
                 *(_QWORD *)(a3 + 56),
                 *(_DWORD *)(a3 + 64),
                 SBYTE4(v18),
                 SBYTE5(v18),
                 v20,
                 a5,
                 a6,
                 *(_BYTE *)(a3 + 16) & 1,
                 1,
                 v21);
      goto LABEL_9;
    }
    *a7 = 1;
  }
  return result;
}
