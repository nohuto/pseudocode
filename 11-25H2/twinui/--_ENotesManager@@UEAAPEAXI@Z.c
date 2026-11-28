/*
 * XREFs of ??_ENotesManager@@UEAAPEAXI@Z @ 0x1802759F4
 * Callers:
 *     ??_ENotesManager@@WEI@EAAPEAXI@Z @ 0x180275960 (--_ENotesManager@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1NotesManager@@UEAA@XZ @ 0x180275594 (--1NotesManager@@UEAA@XZ.c)
 */

NotesManager *__fastcall NotesManager::`vector deleting destructor'(NotesManager *this, char a2)
{
  NotesManager::~NotesManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x290);
  return this;
}
