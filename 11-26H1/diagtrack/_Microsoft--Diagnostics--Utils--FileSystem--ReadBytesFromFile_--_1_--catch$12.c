/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch$12 @ 0x180369860
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch_12(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
