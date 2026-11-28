/*
 * XREFs of AlepValidateBindRedirectLayerData @ 0x1401116F0
 * Callers:
 *     AleInspectBindRequest @ 0x1400803C0 (AleInspectBindRequest.c)
 *     AlepFreeCloneBindRedirectLayerData @ 0x140111670 (AlepFreeCloneBindRedirectLayerData.c)
 *     AleInspectBindRequestComplete @ 0x14015FDE0 (AleInspectBindRequestComplete.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x140118A0C (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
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
