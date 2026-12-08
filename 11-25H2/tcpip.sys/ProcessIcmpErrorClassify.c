/*
 * XREFs of ProcessIcmpErrorClassify
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     IppInspectSkipNetworkLayerHeaders
 *     IsICMPError
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     WfpGetTLInfoForReceiveOnRawEndpoint
 *     WfpInspectReceiveControlShimV4
 *     WfpInspectReceiveControlShimV6
 *     WfpReportInetAction
 */

unsigned int __fastcall ProcessIcmpErrorClassify(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int *a7)
{
  _NET_BUFFER *FirstNetBuffer; // r12
  __int16 v8; // di
  unsigned int result; // eax
  signed int v12; // esi
  int v13; // esi
  _BYTE v14[4]; // [rsp+80h] [rbp-41h] BYREF
  __int16 v15; // [rsp+84h] [rbp-3Dh] BYREF
  __int16 v16[2]; // [rsp+88h] [rbp-39h] BYREF
  ULONG v17; // [rsp+8Ch] [rbp-35h] BYREF
  __int64 v18; // [rsp+90h] [rbp-31h] BYREF
  unsigned int v19; // [rsp+98h] [rbp-29h] BYREF
  NET_BUFFER_LIST *v20; // [rsp+A0h] [rbp-21h]
  __int64 v21; // [rsp+A8h] [rbp-19h]
  __int128 v22; // [rsp+B0h] [rbp-11h] BYREF

  FirstNetBuffer = a4->FirstNetBuffer;
  v8 = 0;
  v21 = a2;
  v20 = a4;
  v18 = 0LL;
  v14[0] = 0;
  v17 = 0;
  v16[0] = 0;
  v15 = 0;
  v22 = 0LL;
  v19 = 0;
  IsICMPError(a1, 0LL, a4, 1, (__int64)&v18);
  result = IppInspectSkipNetworkLayerHeaders(a1 != 2 ? 0x29 : 0, FirstNetBuffer, 1u, 0, 0LL, (__int64)&v22, v14, &v17);
  v12 = result;
  if ( v17 )
  {
    result = NetioRetreatNetBuffer(FirstNetBuffer, v17, 0);
  }
  if ( v12 < 0 )
  {
    *a7 = 0;
    return (unsigned int)WfpReportInetAction(0, "ProcessIcmpErrorClassify", 7580LL);
  }
  else
  {
    v13 = v14[0];
    if ( v14[0] == 17 || v14[0] == 6 )
    {
      NetioAdvanceNetBuffer(FirstNetBuffer, v17);
      WfpGetTLInfoForReceiveOnRawEndpoint((__int64)v20, v13, &v19, v16, &v15);
      result = NetioRetreatNetBuffer(FirstNetBuffer, v17, 0);
      v8 = v16[0];
    }
    if ( a1 == 2 )
    {
      result = WfpInspectReceiveControlShimV4(
                 v13,
                 v8,
                 v15,
                 *(_QWORD *)(a3 + 32),
                 (char *)&v22,
                 *(unsigned int **)(a3 + 24),
                 *(_QWORD *)(a3 + 56),
                 *(_DWORD *)(a3 + 64),
                 BYTE4(v18),
                 BYTE5(v18),
                 (__int64)v20,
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
                 (char *)&v22,
                 *(_QWORD *)(a3 + 24),
                 *(int ***)(a3 + 56),
                 *(_DWORD *)(a3 + 64),
                 BYTE4(v18),
                 BYTE5(v18),
                 (__int64)v20,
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
