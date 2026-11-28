/*
 * XREFs of IPSecStartExpiryTimerInboundSa @ 0x140266694
 * Callers:
 *     IPSecExpireInboundSa @ 0x140264B68 (IPSecExpireInboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027BEE4 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecStartTimerSa @ 0x14026685C (IPSecStartTimerSa.c)
 */

__int64 __fastcall IPSecStartExpiryTimerInboundSa(__int64 a1, unsigned int a2)
{
  __int64 started; // rax
  __int64 v3; // rbx

  started = IPSecStartTimerSa(0x1000000LL, 8LL, IPSecInboundSaExpired, a2, a1, a1 + 520);
  v3 = started;
  if ( started )
    WfpReportErrorIPSec(started, "IPSecStartExpiryTimerInboundSa", 3714LL);
  return v3;
}
