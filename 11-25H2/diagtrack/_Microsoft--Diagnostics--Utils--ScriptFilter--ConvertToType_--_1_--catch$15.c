/*
 * XREFs of _Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch$15 @ 0x1803589FA
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CD6A4 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch_15(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x162,
    (int)"onecore\\base\\telemetry\\utc\\include\\ScriptFilterUtils.h",
    (const char *)v3);
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x163,
    (int)"onecore\\base\\telemetry\\utc\\include\\ScriptFilterUtils.h",
    (const char *)0x87C51053LL);
  return 0LL;
}
