/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::catch$9 @ 0x180361E60
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CD6A4 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::catch_9(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
