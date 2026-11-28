/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x1800EA0E8
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z @ 0x1803C26A0 (--_ECTasksFolder@@GDA@EAAPEAXI@Z.c)
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z @ 0x1803C26B0 (--_ECTasksFolder@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1800EA124 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
