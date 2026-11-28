/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_2_::_lambda_1___ @ 0x180190120
 * Callers:
 *     _Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_1_::dtor$0 @ 0x18035D59E (_Microsoft--Diagnostics--RunningTraceInfo--SaveToRegistry_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180177F58 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_2_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(*(Microsoft::Diagnostics::RunningTraceInfo **)a1);
  }
}
