/*
 * XREFs of IppInspectQueryRealNextHopInterfaceComplete @ 0x14015C0C0
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140177CD0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpDestroyNextHopCtxt @ 0x14003DDE0 (WfpDestroyNextHopCtxt.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     IppInspectStartNeighborDiscovery @ 0x14006C2C4 (IppInspectStartNeighborDiscovery.c)
 *     WfpReinjectTunnelPacket @ 0x1400CF6E8 (WfpReinjectTunnelPacket.c)
 *     WfpUpdateHash @ 0x1400E43D0 (WfpUpdateHash.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceComplete(__int64 a1, void *a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  volatile signed __int64 **v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  if ( a1 )
  {
    v7 = (volatile signed __int64 **)a1;
    if ( a2 )
      IppDereferenceInterface(a2);
    if ( a3 == -1073741802 )
    {
      v8 = 0LL;
      LOWORD(v7) = 0;
      BYTE2(v7) = 0;
      WfpUpdateHash((unsigned __int8 *)a1, 8u, &v8);
      *(_QWORD *)(a1 + 24) = (v8 << gAleNumHashEntryBits) | 5;
      WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v7);
      WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 8));
      WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v7);
      IppInspectStartNeighborDiscovery(*(_QWORD *)a1, v5, v6);
    }
    else
    {
      if ( !a3 )
        a3 = WfpReinjectTunnelPacket(a1);
      WfpDestroyNextHopCtxt(a3, &v7);
    }
  }
}
