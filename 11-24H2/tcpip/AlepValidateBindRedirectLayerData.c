/*
 * XREFs of AlepValidateBindRedirectLayerData @ 0x140111450
 * Callers:
 *     AleInspectBindRequest @ 0x140080380 (AleInspectBindRequest.c)
 *     AlepFreeCloneBindRedirectLayerData @ 0x1401113D0 (AlepFreeCloneBindRedirectLayerData.c)
 *     AleInspectBindRequestComplete @ 0x140160000 (AleInspectBindRequestComplete.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x14011876C (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 */

void __fastcall AlepValidateBindRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  __int64 v1; // rdx
  unsigned int v3; // eax

  v1 = *(unsigned int *)(BugCheckParameter1 + 160);
  if ( (_DWORD)v1 != 1819435585 )
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "WFP",
      v1,
      0LL,
      "AlepValidateBindRedirectLayerData: the pool signature for the bind-redirect allocation was mismatched");
  if ( gWfpVerifierEnabled )
  {
    v3 = *(_DWORD *)(BugCheckParameter1 + 160);
    if ( v3 != 1819435585 )
      KeBugCheckEx(0xC4u, BugCheckParameter1, v3, 0LL, 0LL);
  }
}
