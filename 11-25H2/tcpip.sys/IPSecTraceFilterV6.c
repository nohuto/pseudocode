/*
 * XREFs of IPSecTraceFilterV6
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 *     IPSecTraceFilter
 *     IPSecTraceFilterFromIndexingInfo
 * Callees:
 *     WPP_SF__IPV6__IPV6_
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceFilterV6(__int64 a1, unsigned int a2)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Level;
    if ( (unsigned int)result >= a2 && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF__IPV6__IPV6_(
                                           WPP_GLOBAL_Control->Logger,
                                           0xBu,
                                           (__int64)&WPP_9510c4fd73ce349b6b08fcaf095688bd_Traceguids,
                                           a1,
                                           a1 + 16);
    }
  }
  return result;
}
