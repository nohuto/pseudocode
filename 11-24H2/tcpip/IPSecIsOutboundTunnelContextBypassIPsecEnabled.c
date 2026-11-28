/*
 * XREFs of IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x140264AAC
 * Callers:
 *     IppInspectLocalPacketsOut @ 0x14001A540 (IppInspectLocalPacketsOut.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextBypassIPsecEnabled(_DWORD *a1)
{
  return *a1 & 0x20000;
}
