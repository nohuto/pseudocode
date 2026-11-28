/*
 * XREFs of IpNlpGetNextHopFromPath @ 0x140023540
 * Callers:
 *     IppInspectAcquireNexthopInterface @ 0x14002331C (IppInspectAcquireNexthopInterface.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     IppGetNextHopFromPath @ 0x140021800 (IppGetNextHopFromPath.c)
 *     IppValidatePath @ 0x140115FAC (IppValidatePath.c)
 */

__int64 __fastcall IpNlpGetNextHopFromPath(_DWORD *a1)
{
  if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 20LL) != a1[6] )
    IppValidatePath();
  return IppGetNextHopFromPath(a1);
}
