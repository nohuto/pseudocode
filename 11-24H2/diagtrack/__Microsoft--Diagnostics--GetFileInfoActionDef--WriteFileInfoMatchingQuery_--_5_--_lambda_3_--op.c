/*
 * XREFs of __Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_5_::_lambda_3_::operator()_::_1_::catch$0 @ 0x18037DD61
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4C34 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_5_::_lambda_3_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x14E,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
    a4);
  return 0LL;
}
