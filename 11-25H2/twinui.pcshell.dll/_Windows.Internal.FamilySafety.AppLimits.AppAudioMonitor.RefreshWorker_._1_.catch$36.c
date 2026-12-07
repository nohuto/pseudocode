/*
 * XREFs of _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::catch$36
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::catch_36(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v5; // al

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 568),
    (void *)0x193,
    (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
    a4);
  *(_BYTE *)(a2 + 48) = 1;
  v5 = *(_BYTE *)(a2 + 49);
  if ( !*(_BYTE *)(a2 + 50) )
  {
    v5 = 1;
  }
  *(_BYTE *)(a2 + 49) = v5;
  return 0LL;
}
