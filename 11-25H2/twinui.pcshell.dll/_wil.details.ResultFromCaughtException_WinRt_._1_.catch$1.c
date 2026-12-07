/*
 * XREFs of _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_translateCurrentException@@YAJ_N@Z
 *     ?MaybeGetExceptionString@details@wil@@YAXPE$AAVException@Platform@@PEA_W_K@Z
 */

void __fastcall __noreturn wil::details::ResultFromCaughtException_WinRt_::_1_::catch_1(__int64 a1, __int64 a2)
{
  **(_BYTE **)(a2 + 128) = 1;
  __abi_translateCurrentException();
}
