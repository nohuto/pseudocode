/*
 * XREFs of ?RemoveBackReferences@LibraryQueryFolder@@UEAAJXZ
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
