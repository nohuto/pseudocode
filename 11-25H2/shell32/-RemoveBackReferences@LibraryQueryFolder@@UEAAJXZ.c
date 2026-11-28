/*
 * XREFs of ?RemoveBackReferences@LibraryQueryFolder@@UEAAJXZ @ 0x1801A7040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LibraryQueryFolder::RemoveBackReferences(LibraryQueryFolder *this)
{
  IUnknown_RemoveBackReferences(*((_QWORD *)this + 14));
  IUnknown_RemoveBackReferences(*((_QWORD *)this + 11));
  return 0LL;
}
