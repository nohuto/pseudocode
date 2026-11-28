/*
 * XREFs of IppUninitializeNeighbor @ 0x14004829C
 * Callers:
 *     IppResetNeighborUnderLock @ 0x140099920 (IppResetNeighborUnderLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x14010FFC0 (IppDeleteNeighborsUnderNSLock.c)
 *     IppDereferenceAndPruneNeighbor @ 0x140125108 (IppDereferenceAndPruneNeighbor.c)
 * Callees:
 *     IppInspectNeighborDiscoveryComplete @ 0x14003DBD8 (IppInspectNeighborDiscoveryComplete.c)
 *     TtStopTimer @ 0x1400474D4 (TtStopTimer.c)
 *     IppRemoveNeighborFromNSQueue @ 0x14004835C (IppRemoveNeighborFromNSQueue.c)
 *     IppDropWaitQueue @ 0x1400483E4 (IppDropWaitQueue.c)
 */

char __fastcall IppUninitializeNeighbor(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 *v2; // rdx
  __int64 v4; // r9
  char v5; // al
  char result; // al

  v1 = P[1];
  v2 = P + 14;
  if ( (__int64 *)*v2 != v2 )
  {
    TtStopTimer(*(_QWORD *)(v1 + 336), v2);
    *((_BYTE *)P + 83) = 0;
    IppRemoveNeighborFromNSQueue(P);
  }
  v4 = P[11];
  if ( v4 )
  {
    P[11] = 0LL;
    *((_BYTE *)P + 82) = 0;
    IppDropWaitQueue(v1, v4, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
  }
  v5 = *((_BYTE *)P + 81);
  if ( (v5 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete((__int64)P, 0);
    v5 = *((_BYTE *)P + 81) & 0xEF;
  }
  result = v5 & 0xBF;
  *((_BYTE *)P + 81) = result;
  return result;
}
