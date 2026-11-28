/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName_::_1_::catch$15 @ 0x18038B95A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName_::_1_::catch_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 184),
                           (void *)0x7C0,
                           (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                           a4);
  return 0LL;
}
