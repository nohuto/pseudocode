/*
 * XREFs of _COpenFileLocationMenu::_OpenFileLocation_::_1_::catch$11 @ 0x180607E53
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1802CCD4C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall COpenFileLocationMenu::_OpenFileLocation_::_1_::catch_11(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 192) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
