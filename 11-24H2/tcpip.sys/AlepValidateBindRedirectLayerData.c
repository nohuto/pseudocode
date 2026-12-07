/*
 * XREFs of AlepValidateBindRedirectLayerData
 * Callers:
 *     AleInspectBindRequest
 *     AleInspectBindRequestComplete
 *     AlepFreeCloneBindRedirectLayerData
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

void __fastcall AlepValidateBindRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  unsigned int v1; // edx
  unsigned int v3; // eax

  v1 = *(_DWORD *)(BugCheckParameter1 + 160);
  if ( v1 != 1819435585 )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "WFP",
      v1,
      0,
      (__int64)"AlepValidateBindRedirectLayerData: the pool signature for the bind-redirect allocation was mismatched");
  }
  if ( gWfpVerifierEnabled )
  {
    v3 = *(_DWORD *)(BugCheckParameter1 + 160);
    if ( v3 != 1819435585 )
    {
      KeBugCheckEx(0xC4u, BugCheckParameter1, v3, 0LL, 0LL);
    }
  }
}
