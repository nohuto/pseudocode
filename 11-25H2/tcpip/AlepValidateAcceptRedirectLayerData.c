/*
 * XREFs of AlepValidateAcceptRedirectLayerData @ 0x1401608D0
 * Callers:
 *     AleInspectAcceptRequest @ 0x1400E7F5C (AleInspectAcceptRequest.c)
 *     AlepFreeCloneAcceptRedirectLayerData @ 0x140160740 (AlepFreeCloneAcceptRedirectLayerData.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x140118A0C (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 */

void __fastcall AlepValidateAcceptRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  int v1; // edx
  unsigned int v3; // eax

  v1 = *(_DWORD *)(BugCheckParameter1 + 136);
  if ( v1 != 1819435329 )
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      (int)"WFP",
      v1,
      0,
      (__int64)"AlepValidateAcceptRedirectLayerData: the pool signature for the accept-redirect allocation was mismatched");
  if ( gWfpVerifierEnabled )
  {
    v3 = *(_DWORD *)(BugCheckParameter1 + 136);
    if ( v3 != 1819435329 )
      KeBugCheckEx(0xC4u, BugCheckParameter1, v3, 0LL, 0LL);
  }
}
