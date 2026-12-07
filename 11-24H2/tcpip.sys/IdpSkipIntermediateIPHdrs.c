/*
 * XREFs of IdpSkipIntermediateIPHdrs
 * Callers:
 *     IdpProcessInboundPacket
 *     IdpProcessOutboundPacket
 * Callees:
 *     IppInspectSkipNetworkLayerHeaders
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpSkipIntermediateIPHdrs(_NET_BUFFER *a1, _DWORD *a2)
{
  __int64 v2; // rbx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int8 v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v8 = 0;
  v4 = IppInspectSkipNetworkLayerHeaders(41, a1, 1u, 0, 0LL, 0LL, &v8, 0LL);
  if ( v4 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, "IppInspectSkipNetworkLayerHeaders", v4);
    v2 = v6;
    if ( v6 )
    {
      WfpReportError(v6, "IdpSkipIntermediateIPHdrs");
    }
  }
  else
  {
    *a2 = v8;
  }
  return v2;
}
