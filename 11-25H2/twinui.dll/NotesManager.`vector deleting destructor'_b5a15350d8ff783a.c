/*
 * XREFs of ??_ENotesManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ENotesManager@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1NotesManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

NotesManager *__fastcall NotesManager::`vector deleting destructor'(NotesManager *this, char a2)
{
  NotesManager::~NotesManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x290);
  }
  return this;
}
