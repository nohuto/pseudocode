/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::catch$32 @ 0x180375891
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ @ 0x18012B450 (-GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CDF30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::catch_32(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *TriggerAggregator; // rax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 472),
    (void *)0x772,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    (const char *)v3);
  TriggerAggregator = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v4,
                        v5,
                        v6);
  if ( (unsigned int)(*((_DWORD *)TriggerAggregator + 174) + 1) >= *((_DWORD *)TriggerAggregator + 174) )
    ++*((_DWORD *)TriggerAggregator + 174);
  else
    *((_DWORD *)TriggerAggregator + 174) = -1;
  return 0LL;
}
