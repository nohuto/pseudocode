/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory_::_1_::catch$30 @ 0x180384DC2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory_::_1_::catch_30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 472),
                           (void *)0x3A3,
                           (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                           a4);
  return 0LL;
}
