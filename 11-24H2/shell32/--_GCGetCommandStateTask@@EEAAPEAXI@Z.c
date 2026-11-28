/*
 * XREFs of ??_GCGetCommandStateTask@@EEAAPEAXI@Z @ 0x180357FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CGetCommandStateTask@@EEAA@XZ @ 0x180357DD0 (--1CGetCommandStateTask@@EEAA@XZ.c)
 */

CGetCommandStateTask *__fastcall CGetCommandStateTask::`scalar deleting destructor'(
        CGetCommandStateTask *this,
        char a2)
{
  CGetCommandStateTask::~CGetCommandStateTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
