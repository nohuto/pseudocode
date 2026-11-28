/*
 * XREFs of _wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____::_1_::catch$1 @ 0x1803BF86B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180120054 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 128) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
