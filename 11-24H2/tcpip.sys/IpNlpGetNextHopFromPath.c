/*
 * XREFs of IpNlpGetNextHopFromPath
 * Callers:
 *     IppInspectAcquireNexthopInterface
 *     UdpSendMessagesOnPath
 *     WfpAleAuthorizeConnect
 * Callees:
 *     IppGetNextHopFromPath
 *     IppValidatePath
 */

__int64 __fastcall IpNlpGetNextHopFromPath(__int64 a1)
{
  if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 20LL) != *(_DWORD *)(a1 + 24) )
  {
    IppValidatePath((__int64 *)a1);
  }
  return IppGetNextHopFromPath((_QWORD *)a1);
}
