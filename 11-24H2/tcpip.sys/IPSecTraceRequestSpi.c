/*
 * XREFs of IPSecTraceRequestSpi
 * Callers:
 *     IPSecResponderCreateSPIHndlr
 * Callees:
 *     IPSecTraceFilter
 *     WPP_SF_q
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceRequestSpi(__int64 a1)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  IPSecTraceFilter((_DWORD *)(a1 + 16), 2u);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_q(
                                         WPP_GLOBAL_Control->Logger,
                                         0x19u,
                                         (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
                                         *(_QWORD *)(a1 + 8));
  }
  return result;
}
