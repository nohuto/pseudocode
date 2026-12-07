/*
 * XREFs of AlepValidateAcceptRedirectLayerData
 * Callers:
 *     AleInspectAcceptRequest
 *     AlepFreeCloneAcceptRedirectLayerData
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

void __fastcall AlepValidateAcceptRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  unsigned int v1; // edx
  unsigned int v3; // eax

  v1 = *(_DWORD *)(BugCheckParameter1 + 136);
  if ( v1 != 1819435329 )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "WFP",
      v1,
      0,
      (__int64)"AlepValidateAcceptRedirectLayerData: the pool signature for the accept-redirect allocation was mismatched");
  }
  if ( gWfpVerifierEnabled )
  {
    v3 = *(_DWORD *)(BugCheckParameter1 + 136);
    if ( v3 != 1819435329 )
    {
      KeBugCheckEx(0xC4u, BugCheckParameter1, v3, 0LL, 0LL);
    }
  }
}
