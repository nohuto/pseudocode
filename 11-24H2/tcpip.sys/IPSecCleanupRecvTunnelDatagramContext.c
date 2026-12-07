/*
 * XREFs of IPSecCleanupRecvTunnelDatagramContext
 * Callers:
 *     IPsecAddRecvPacketToTunnelPacketQueue
 *     IPSecRecvTunnelDatagramBatched
 * Callees:
 *     <none>
 */

void __fastcall IPSecCleanupRecvTunnelDatagramContext(_QWORD *Entry, __int64 a2)
{
  __int64 v3; // rcx

  v3 = Entry[1];
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    NetioDereferenceNetBufferList(v3, a2);
  }
  ExFreeToNPagedLookasideList(&stru_14022DB40, Entry);
}
