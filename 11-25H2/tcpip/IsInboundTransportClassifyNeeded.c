/*
 * XREFs of IsInboundTransportClassifyNeeded @ 0x1400E3FE0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x14007D5C0 (WfpAleFastUdpInspection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsInboundTransportClassifyNeeded(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v4; // bx

  v4 = a1;
  if ( (*(_DWORD *)(a2 + 136) & 0x2000000) != 0 || (unsigned int)KfdIsLayerEmpty(a1) )
    return 0LL;
  if ( a3 )
    return (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v4, a3 + 16);
  return 1LL;
}
