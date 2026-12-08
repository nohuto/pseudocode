/*
 * XREFs of IsInboundTransportClassifyNeeded
 * Callers:
 *     WfpAleFastUdpInspection
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     <none>
 */

__int64 __fastcall IsInboundTransportClassifyNeeded(__int64 a1, NET_BUFFER_LIST *a2, __int64 a3)
{
  unsigned __int16 v4; // bx

  v4 = a1;
  if ( (a2->Flags & 0x2000000) != 0 || (unsigned int)KfdIsLayerEmpty(a1) )
  {
    return 0LL;
  }
  if ( a3 )
  {
    return (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v4, a3 + 16);
  }
  return 1LL;
}
