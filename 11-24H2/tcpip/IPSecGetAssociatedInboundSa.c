/*
 * XREFs of IPSecGetAssociatedInboundSa @ 0x140277A00
 * Callers:
 *     IPSecDeleteSaPair @ 0x140265E0C (IPSecDeleteSaPair.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1402665FC (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1402765FC (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecScoreMatch @ 0x14027792C (IPSecScoreMatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedInboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
    return *(_QWORD *)(a1 + 8);
  return a1;
}
