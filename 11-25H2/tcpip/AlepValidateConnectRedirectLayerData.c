/*
 * XREFs of AlepValidateConnectRedirectLayerData @ 0x140123F64
 * Callers:
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x140105190 (AleInspectConnectRequestComplete.c)
 *     AlepFreeCloneConnectRedirectLayerData @ 0x140123F10 (AlepFreeCloneConnectRedirectLayerData.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x140118A0C (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 */

void __fastcall AlepValidateConnectRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  int v1; // edx
  unsigned int v3; // eax

  v1 = *(_DWORD *)(BugCheckParameter1 + 324);
  if ( v1 != 1819435841 )
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      (int)"WFP",
      v1,
      0,
      (__int64)"AlepValidateConnectRedirectLayerData: the pool signature for the connect-redirect allocation was mismatched");
  if ( gWfpVerifierEnabled )
  {
    v3 = *(_DWORD *)(BugCheckParameter1 + 324);
    if ( v3 != 1819435841 )
      KeBugCheckEx(0xC4u, BugCheckParameter1, v3, 0LL, 0LL);
  }
}
