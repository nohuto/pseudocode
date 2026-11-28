/*
 * XREFs of ??_GCIconTask@@EEAAPEAXI@Z @ 0x180576F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x180576ED8 (--1CIconTask@@EEAA@XZ.c)
 */

CIconTask *__fastcall CIconTask::`scalar deleting destructor'(CIconTask *this, char a2)
{
  CIconTask::~CIconTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
