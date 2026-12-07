/*
 * XREFs of IppInspectQueryRealNextHopInterfaceComplete
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceWorker
 * Callees:
 *     IppDereferenceInterface
 *     IppInspectStartNeighborDiscovery
 *     WfpAcquireFastWriteLock
 *     WfpDestroyNextHopCtxt
 *     WfpHashtableInsert
 *     WfpReinjectTunnelPacket
 *     WfpReleaseFastWriteLock
 *     WfpUpdateHash
 */

void __fastcall IppInspectQueryRealNextHopInterfaceComplete(__int64 a1, void *a2, int a3)
{
  volatile signed __int64 **v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  if ( a1 )
  {
    v5 = (volatile signed __int64 **)a1;
    if ( a2 )
    {
      IppDereferenceInterface(a2);
    }
    if ( a3 == -1073741802 )
    {
      v6 = 0LL;
      LOWORD(v5) = 0;
      BYTE2(v5) = 0;
      WfpUpdateHash((unsigned __int8 *)a1, 8u, &v6);
      *(_QWORD *)(a1 + 24) = (v6 << gAleNumHashEntryBits) | 5;
      WfpAcquireFastWriteLock(&gAleHashtableLock, (_LOCK_STATE_EX *)&v5);
      WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 8));
      WfpReleaseFastWriteLock(&gAleHashtableLock, (_LOCK_STATE_EX *)&v5);
      IppInspectStartNeighborDiscovery(*(_QWORD *)a1);
    }
    else
    {
      if ( !a3 )
      {
        a3 = WfpReinjectTunnelPacket(a1);
      }
      WfpDestroyNextHopCtxt(a3, &v5);
    }
  }
}
