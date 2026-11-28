/*
 * XREFs of _Microsoft::Diagnostics::TpSerialWork::SerializedCallback_::_1_::catch$2 @ 0x1803730A1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3C8C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TpSerialWork::SerializedCallback_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x83,
    (int)"onecore\\base\\telemetry\\utc\\include\\TpSerialWork.h",
    a4);
  return 0LL;
}
