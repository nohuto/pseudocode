/*
 * XREFs of _WaitForWinUIAsyncOnSta_::_1_::catch$24 @ 0x1805EF451
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027054C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall WaitForWinUIAsyncOnSta_::_1_::catch_24(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x8B,
                           (int)"shell\\shell32\\autoplay.cpp",
                           a4);
  return 0LL;
}
