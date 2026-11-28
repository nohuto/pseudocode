/*
 * XREFs of wil::scope_exit__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___ @ 0x18004E90C
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004E49C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Kfn@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@SAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@1@@Z @ 0x1801D8A58 (--$_Kfn@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VMeta.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___::lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___ @ 0x180261EB0 (wil--details--lambda_call__Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2_--_lambda_1__.c)
 */

__int64 __fastcall wil::scope_exit__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax

  v3 = std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>::_Kfn<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>(a2);
  wil::details::lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___::lambda_call__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1___(
    a1,
    v3);
  return a1;
}
