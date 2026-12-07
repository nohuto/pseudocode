/*
 * XREFs of WfpNlShimCheckIfPacketAbsorbed
 * Callers:
 *     WfpNlShimInspectvSwitchForwardDatagram
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

void __fastcall WfpNlShimCheckIfPacketAbsorbed(int a1, ULONG_PTR a2)
{
  if ( a1 == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "WFP",
      3u,
      0,
      (__int64)"WfpNlShimCheckIfPacketAbsorbed: packet cannot be absorbed at vswitch transport layers");
  }
  if ( gWfpVerifierEnabled )
  {
    if ( a1 == 3 )
    {
      KeBugCheckEx(0xC4u, a2, 0LL, 0LL, 0LL);
    }
  }
}
