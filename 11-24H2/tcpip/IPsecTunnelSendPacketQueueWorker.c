/*
 * XREFs of IPsecTunnelSendPacketQueueWorker @ 0x14018CB80
 * Callers:
 *     <none>
 * Callees:
 *     IPSecNlSendTunnelDatagramBatched @ 0x14018C690 (IPSecNlSendTunnelDatagramBatched.c)
 */

void __fastcall IPsecTunnelSendPacketQueueWorker(__int64 a1, __int64 a2)
{
  if ( a2 )
    *(_BYTE *)(a2 + 368) = 1;
  IPSecNlSendTunnelDatagramBatched((__int64 *)a2);
}
