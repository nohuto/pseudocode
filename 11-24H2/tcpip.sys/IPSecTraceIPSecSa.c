/*
 * XREFs of IPSecTraceIPSecSa
 * Callers:
 *     IPSecAddOutboundSaHndlr
 *     IPSecUpdateLarvalInboundSaHndlr
 * Callees:
 *     IPSecTraceFilter
 *     WPP_SF_qDD
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceIPSecSa(__int64 a1)
{
  int v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 48);
    v3 = *(_DWORD *)(a1 + 8);
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0x18u,
      (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
      *(_QWORD *)a1,
      v3,
      v4);
  }
  return IPSecTraceFilter((_DWORD *)(a1 + 112), 2u);
}
