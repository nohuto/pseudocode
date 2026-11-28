/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::catch$10 @ 0x180352E07
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ @ 0x18012A810 (-GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CD6A4 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::catch_10(wil *a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *TriggerAggregator; // rax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 440),
    (void *)0x6DA,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
    (const char *)v3);
  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1804730E0 + 1, 0LL, 0LL) )
  {
    TriggerAggregator = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v4,
                          v5,
                          v6);
    if ( (unsigned int)(*((_DWORD *)TriggerAggregator + 173) + 1) >= *((_DWORD *)TriggerAggregator + 173) )
      ++*((_DWORD *)TriggerAggregator + 173);
    else
      *((_DWORD *)TriggerAggregator + 173) = -1;
  }
  return 0LL;
}
