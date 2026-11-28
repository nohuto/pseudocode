/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z @ 0x1801250D4
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x180295D64 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??1CAceList@@QEAA@XZ @ 0x180125100 (--1CAceList@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAceList *__fastcall CAceList::`scalar deleting destructor'(CAceList *this)
{
  CAceList::~CAceList(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
