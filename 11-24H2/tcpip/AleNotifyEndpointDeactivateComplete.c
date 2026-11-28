/*
 * XREFs of AleNotifyEndpointDeactivateComplete @ 0x14008A9A0
 * Callers:
 *     <none>
 * Callees:
 *     AleReleseDeactivateNotifyContext @ 0x14008A8D0 (AleReleseDeactivateNotifyContext.c)
 */

unsigned __int64 __fastcall AleNotifyEndpointDeactivateComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  volatile signed __int32 *v6; // rbx

  v6 = *(volatile signed __int32 **)(a1 + 88);
  FeReleaseCalloutContextList(a6);
  return AleReleseDeactivateNotifyContext(v6);
}
