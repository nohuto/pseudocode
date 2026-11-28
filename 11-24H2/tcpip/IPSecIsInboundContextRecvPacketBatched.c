/*
 * XREFs of IPSecIsInboundContextRecvPacketBatched @ 0x140264924
 * Callers:
 *     IppReceiveHeadersHelper @ 0x140019CD0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextRecvPacketBatched(_DWORD *a1)
{
  return *a1 & 0x20000000;
}
