/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::catch$6 @ 0x180362E87
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CDF30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::catch_6(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 120) = v3;
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0x3EC,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
    (const char *)v3);
  return 0LL;
}
