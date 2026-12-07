/*
 * XREFs of IPSecRemoveInboundSaFromAllIndices
 * Callers:
 *     IPSecDeleteInboundSa
 * Callees:
 *     IPSecDeleteFromHashTable
 *     IPSecRemoveInboundSaFromLarvalIndex
 *     IPSecRemoveInboundSaFromTrafficIndex
 *     WfpTraceActivityIdStop
 *     WPP_SF_d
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
    IPSecDeleteFromHashTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 88));
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids, v5);
    }
    *(_DWORD *)(a1 + 112) &= ~1u;
  }
  return WfpTraceActivityIdStop(v5, v2, v3, v4);
}
