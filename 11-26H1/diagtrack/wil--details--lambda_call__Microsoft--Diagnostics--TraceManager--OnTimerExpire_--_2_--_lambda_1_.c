/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_2_::_lambda_1___ @ 0x180124B54
 * Callers:
 *     _Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_1_::dtor$1 @ 0x180372174 (_Microsoft--Diagnostics--TraceManager--OnTimerExpire_--_1_--dtor$1.c)
 * Callees:
 *     ?RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801260E4 (-RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_2_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::TraceManager::RearmTimer(*(Microsoft::Diagnostics::TraceManager **)a1);
  }
}
