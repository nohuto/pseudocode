/*
 * XREFs of __lambda_65fa45281013c4b17dc770112e47e1cb_::operator()_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ
 */

__int64 __fastcall _lambda_65fa45281013c4b17dc770112e47e1cb_::operator()_::_1_::catch_0(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-8h]

  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 40),
    (unsigned __int16 *)0x137,
    (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
    "TouchEdgeGesture: failed to query OverlayPlatform coordinator visibility; assuming not interactive.",
    v3);
  return 0LL;
}
