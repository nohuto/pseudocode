/*
 * XREFs of IPSecIsOutboundContextIPsecLsoOffloaded
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextIPsecLsoOffloaded(_DWORD *a1)
{
  return *a1 & 0x1000;
}
