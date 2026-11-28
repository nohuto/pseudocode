/*
 * XREFs of _Microsoft::Diagnostics::MemoryMappedStream::Create_::_1_::catch$16 @ 0x18036DC5D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Create_::_1_::catch_16(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0x61,
                            (int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
                            a4);
  return 0LL;
}
