/*
 * XREFs of IPSecCleanupRecvTunnelDatagramContext @ 0x14018C064
 * Callers:
 *     IPSecRecvTunnelDatagramBatched @ 0x14018C550 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x14018C628 (IPsecAddRecvPacketToTunnelPacketQueue.c)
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
  ExFreeToNPagedLookasideList(&stru_14022DAC0, Entry);
}
