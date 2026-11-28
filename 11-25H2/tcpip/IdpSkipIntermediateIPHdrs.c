/*
 * XREFs of IdpSkipIntermediateIPHdrs @ 0x1402825D8
 * Callers:
 *     IdpProcessInboundPacket @ 0x140284620 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1402848D4 (IdpProcessOutboundPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x14005FB70 (IppInspectSkipNetworkLayerHeaders.c)
 */

__int64 __fastcall IdpSkipIntermediateIPHdrs(struct _NET_BUFFER *a1, _DWORD *a2)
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
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IppInspectSkipNetworkLayerHeaders", v4);
    v2 = v6;
    if ( v6 )
      WfpReportError(v6, (int)"IdpSkipIntermediateIPHdrs");
  }
  else
  {
    *a2 = v8;
  }
  return v2;
}
