/*
 * XREFs of _WaitForWinUIAsyncOnSta_::_1_::catch$24
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall WaitForWinUIAsyncOnSta_::_1_::catch_24(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x8B,
                           (__int64)"shell\\shell32\\autoplay.cpp",
                           a4);
  return 0LL;
}
