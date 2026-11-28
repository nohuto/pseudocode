/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x140118A0C
 * Callers:
 *     AlepValidateBindRedirectLayerData @ 0x1401116F0 (AlepValidateBindRedirectLayerData.c)
 *     AlepValidateConnectRedirectLayerData @ 0x140123F64 (AlepValidateConnectRedirectLayerData.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x14015E564 (WfpNlShimCheckIfPacketAbsorbed.c)
 *     AlepValidateAcceptRedirectLayerData @ 0x1401608D0 (AlepValidateAcceptRedirectLayerData.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x140270670 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1402709C4 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x140118A40 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsMsgKM(int a1, int a2, int a3, __int64 a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, a1, a2, a3, a4);
}
