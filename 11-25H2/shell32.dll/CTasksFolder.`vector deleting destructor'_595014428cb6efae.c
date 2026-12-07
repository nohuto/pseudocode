/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z
 * Callees:
 *     ??1CTasksFolder@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
