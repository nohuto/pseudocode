/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1400235DC
 * Callers:
 *     InetInspectAncillaryData @ 0x140022D70 (InetInspectAncillaryData.c)
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     WfpAleProcessSocketOption @ 0x14011DCD8 (WfpAleProcessSocketOption.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1401241B0 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 488) + 224LL) == 0 ? 0xC0000022 : 0;
}
