/*
 * XREFs of ??_GLibraryQueryFolder@@UEAAPEAXI@Z
 * Callers:
 *     ??_ELibraryQueryFolder@@WCA@EAAPEAXI@Z
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ
 * Callees:
 *     ??1LibraryQueryFolder@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LibraryQueryFolder *__fastcall LibraryQueryFolder::`scalar deleting destructor'(LibraryQueryFolder *this, char a2)
{
  LibraryQueryFolder::~LibraryQueryFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x130);
  }
  return this;
}
