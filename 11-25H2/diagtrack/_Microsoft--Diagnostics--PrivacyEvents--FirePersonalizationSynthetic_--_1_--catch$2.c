/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic_::_1_::catch$2 @ 0x18037A5C9
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4484 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1336),
    (void *)0x190,
    (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
    a4);
  return 0LL;
}
