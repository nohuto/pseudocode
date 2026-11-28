/*
 * XREFs of ProcessIPsecNattTransportLayerReclassifyInbound @ 0x14012EE18
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x14012E298 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 *     IPsecGetNattWireRemotePortInbound @ 0x140141E24 (IPsecGetNattWireRemotePortInbound.c)
 */

__int64 __fastcall ProcessIPsecNattTransportLayerReclassifyInbound(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v10; // r10
  __int64 v11; // rcx
  __int16 NattWireRemotePortInbound; // ax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx

  if ( a1 == 12 )
  {
    v10 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v10 + 144) = 3;
    *(_DWORD *)(v10 + 152) = a5;
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 144) = 3;
    *(_DWORD *)(v11 + 152) = a5;
  }
  NattWireRemotePortInbound = IPsecGetNattWireRemotePortInbound(a4);
  v13 = *(_QWORD *)(a2 + 8);
  *(_WORD *)(v13 + 88) = __ROR2__(NattWireRemotePortInbound, 8);
  *(_DWORD *)(v13 + 80) = 2;
  v14 = KfdClassify(a1, a2, a3, a4, 0LL, a6);
  v15 = v14;
  if ( v14 < 0 )
    WfpReportStatus(v14, (int)"ProcessIPsecNattTransportLayerReclassifyInbound", 5071);
  return v15;
}
