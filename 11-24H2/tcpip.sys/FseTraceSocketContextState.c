/*
 * XREFs of FseTraceSocketContextState
 * Callers:
 *     FseWskAcceptEvent
 * Callees:
 *     WPP_SF__guid_SDDID
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall FseTraceSocketContextState(__int64 a1, const wchar_t *a2)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  int v3; // [rsp+28h] [rbp-30h]
  int v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+40h] [rbp-18h]

  if ( !*(_BYTE *)a1 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      v5 = *(_DWORD *)(a1 + 48);
      v4 = *(_DWORD *)(a1 + 52);
      v3 = *(_DWORD *)(a1 + 44);
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF__guid_SDDID(
                                           WPP_GLOBAL_Control->Logger,
                                           (__int64)a2,
                                           (__int64)WPP_GLOBAL_Control,
                                           *(_QWORD *)(a1 + 168) + 24LL,
                                           a2,
                                           v3,
                                           v4,
                                           *(_QWORD *)(a1 + 56),
                                           v5);
    }
  }
  return result;
}
