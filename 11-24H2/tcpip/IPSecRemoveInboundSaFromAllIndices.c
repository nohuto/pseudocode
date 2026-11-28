/*
 * XREFs of IPSecRemoveInboundSaFromAllIndices @ 0x140264008
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 * Callees:
 *     WfpTraceActivityIdStop @ 0x140136D58 (WfpTraceActivityIdStop.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x140140E40 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x140264090 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecDeleteFromHashTable @ 0x14027FD24 (IPSecDeleteFromHashTable.c)
 */

NTSTATUS __fastcall IPSecRemoveInboundSaFromAllIndices(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdi

  IPSecRemoveInboundSaFromTrafficIndex(a1);
  IPSecRemoveInboundSaFromLarvalIndex(a1);
  v5 = *(unsigned int *)(a1 + 216);
  if ( (*(_DWORD *)(a1 + 112) & 1) != 0 )
  {
    IPSecDeleteFromHashTable(a1 + 88);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids, v5);
    }
    *(_DWORD *)(a1 + 112) &= ~1u;
  }
  return WfpTraceActivityIdStop(v5, v2, v3, v4);
}
