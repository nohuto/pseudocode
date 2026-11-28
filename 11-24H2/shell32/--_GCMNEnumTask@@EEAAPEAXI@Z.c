/*
 * XREFs of ??_GCMNEnumTask@@EEAAPEAXI@Z @ 0x180578020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x180577EFC (--1CMNEnumTask@@EEAA@XZ.c)
 */

CMNEnumTask *__fastcall CMNEnumTask::`scalar deleting destructor'(CMNEnumTask *this, char a2)
{
  CMNEnumTask::~CMNEnumTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
