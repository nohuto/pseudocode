/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch$13 @ 0x180357937
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CD6A4 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch_13(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
