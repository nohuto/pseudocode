/*
 * XREFs of ??_GCMNEnumQueueItem@@EEAAPEAXI@Z @ 0x180577FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMNEnumQueueItem@@EEAA@XZ @ 0x180577EA0 (--1CMNEnumQueueItem@@EEAA@XZ.c)
 */

CMNEnumQueueItem *__fastcall CMNEnumQueueItem::`scalar deleting destructor'(CMNEnumQueueItem *this, char a2)
{
  CMNEnumQueueItem::~CMNEnumQueueItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
