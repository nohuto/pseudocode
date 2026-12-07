/*
 * XREFs of _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEAG_K@Z
 */

__int64 __fastcall wil::details::ResultFromCaughtExceptionInternal_::_1_::catch_5(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 72),
    *(const struct std::exception **)(a2 + 136),
    *(unsigned __int16 **)(a2 + 144));
  *(_DWORD *)(a2 + 136) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
  return 0LL;
}
