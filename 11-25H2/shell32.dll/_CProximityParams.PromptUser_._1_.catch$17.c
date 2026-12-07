/*
 * XREFs of _CProximityParams::PromptUser_::_1_::catch$17
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall CProximityParams::PromptUser_::_1_::catch_17(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil *v5; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 760),
    (void *)0xA84,
    (__int64)"shell\\shell32\\autoplay.cpp",
    a4);
  *(_DWORD *)(a2 + 120) = wil::ResultFromCaughtException(v5);
  return 0LL;
}
