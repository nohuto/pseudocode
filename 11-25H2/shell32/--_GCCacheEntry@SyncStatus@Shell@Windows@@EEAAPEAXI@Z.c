/*
 * XREFs of ??_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z @ 0x18008B4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ @ 0x18008B508 (--1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ.c)
 */

Windows::Shell::SyncStatus::CCacheEntry *__fastcall Windows::Shell::SyncStatus::CCacheEntry::`scalar deleting destructor'(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        char a2)
{
  Windows::Shell::SyncStatus::CCacheEntry::~CCacheEntry(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
