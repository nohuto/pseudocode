/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___ @ 0x1801EFF98
 * Callers:
 *     _Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor$1 @ 0x180369FAD (_Microsoft--Diagnostics--RunningTraceInfo--OnServiceStartup_--_1_--dtor$1.c)
 * Callees:
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E09C4 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E09F8 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(*(Microsoft::Diagnostics::RunningTraceInfo **)a1);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(*(Microsoft::Diagnostics::RunningTraceInfo **)a1);
  }
}
