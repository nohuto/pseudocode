/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z @ 0x18011EC84
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802953C4 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??1CAceList@@QEAA@XZ @ 0x18011ECB0 (--1CAceList@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAceList *__fastcall CAceList::`scalar deleting destructor'(CAceList *this)
{
  CAceList::~CAceList(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
