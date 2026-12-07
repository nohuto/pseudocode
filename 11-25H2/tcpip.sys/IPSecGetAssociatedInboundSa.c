/*
 * XREFs of IPSecGetAssociatedInboundSa
 * Callers:
 *     IPSecDeleteSaPair
 *     IPSecHandlePossibleUdpIdle
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecSaHardLifetimeLimitHit
 *     IPSecScoreMatch
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedInboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
  {
    return *(_QWORD *)(a1 + 8);
  }
  return a1;
}
