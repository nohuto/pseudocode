/*
 * XREFs of ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x18051DD70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIncludeInLibraryCommand@@EEAA@XZ @ 0x18051DC30 (--1CIncludeInLibraryCommand@@EEAA@XZ.c)
 */

CIncludeInLibraryCommand *__fastcall CIncludeInLibraryCommand::`scalar deleting destructor'(
        CIncludeInLibraryCommand *this,
        char a2)
{
  CIncludeInLibraryCommand::~CIncludeInLibraryCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
