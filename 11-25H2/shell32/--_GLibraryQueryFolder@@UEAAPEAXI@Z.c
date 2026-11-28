/*
 * XREFs of ??_GLibraryQueryFolder@@UEAAPEAXI@Z @ 0x180071870
 * Callers:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x180071300 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     ??_ELibraryQueryFolder@@WCA@EAAPEAXI@Z @ 0x180463D80 (--_ELibraryQueryFolder@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1LibraryQueryFolder@@UEAA@XZ @ 0x180071DB0 (--1LibraryQueryFolder@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LibraryQueryFolder *__fastcall LibraryQueryFolder::`scalar deleting destructor'(LibraryQueryFolder *this, char a2)
{
  LibraryQueryFolder::~LibraryQueryFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x130);
  return this;
}
