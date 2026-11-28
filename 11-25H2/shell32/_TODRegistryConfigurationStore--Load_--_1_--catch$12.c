/*
 * XREFs of _TODRegistryConfigurationStore::Load_::_1_::catch$12 @ 0x18060C7A7
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18026C7C0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall TODRegistryConfigurationStore::Load_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0x1EB,
                            (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
                            a4);
  return 0LL;
}
