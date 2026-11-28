/*
 * XREFs of WfpNlShimCheckIfPacketAbsorbed @ 0x14015E564
 * Callers:
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E5D4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x140118A0C (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 */

__int64 __fastcall WfpNlShimCheckIfPacketAbsorbed(int a1, ULONG_PTR a2)
{
  __int64 result; // rax

  if ( a1 == 3 )
    result = MicrosoftTelemetryAssertTriggeredArgsMsgKM(
               (int)"WFP",
               3,
               0,
               (__int64)"WfpNlShimCheckIfPacketAbsorbed: packet cannot be absorbed at vswitch transport layers");
  if ( gWfpVerifierEnabled )
  {
    if ( a1 == 3 )
      KeBugCheckEx(0xC4u, a2, 0LL, 0LL, 0LL);
  }
  return result;
}
