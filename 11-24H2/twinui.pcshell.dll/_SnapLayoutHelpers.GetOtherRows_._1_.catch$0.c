/*
 * XREFs of _SnapLayoutHelpers::GetOtherRows_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SnapLayoutHelpers::GetOtherRows_::_1_::catch_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0xA20,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
                           a4);
  return 0LL;
}
