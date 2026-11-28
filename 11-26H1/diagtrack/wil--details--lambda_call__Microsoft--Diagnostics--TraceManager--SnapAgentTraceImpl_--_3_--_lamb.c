/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::TraceManager::SnapAgentTraceImpl_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TraceManager::SnapAgentTraceImpl_::_3_::_lambda_1___ @ 0x1802D9844
 * Callers:
 *     _Microsoft::Diagnostics::TraceManager::SnapAgentTraceImpl_::_1_::dtor$4 @ 0x180385EC5 (_Microsoft--Diagnostics--TraceManager--SnapAgentTraceImpl_--_1_--dtor$4.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E990 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::TraceManager::SnapAgentTraceImpl_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TraceManager::SnapAgentTraceImpl_::_3_::_lambda_1___(
        __int64 a1)
{
  int v1; // eax
  int v2[4]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_OWORD *)v2 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD **)a1, v3);
    v1 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)v2);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x60E,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
