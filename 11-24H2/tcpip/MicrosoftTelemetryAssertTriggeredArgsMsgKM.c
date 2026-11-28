/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x14011876C
 * Callers:
 *     AlepValidateBindRedirectLayerData @ 0x140111450 (AlepValidateBindRedirectLayerData.c)
 *     AlepValidateConnectRedirectLayerData @ 0x140123CC4 (AlepValidateConnectRedirectLayerData.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x14015E784 (WfpNlShimCheckIfPacketAbsorbed.c)
 *     AlepValidateAcceptRedirectLayerData @ 0x140160AF0 (AlepValidateAcceptRedirectLayerData.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018ECA0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x140270670 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1402709C4 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1401187A0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(int a1, int a2, int a3, __int64 a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, a1, a2, a3, a4);
}
