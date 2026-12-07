/*
 * XREFs of ??_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

Windows::Shell::SyncStatus::CCacheEntry *__fastcall Windows::Shell::SyncStatus::CCacheEntry::`scalar deleting destructor'(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        char a2)
{
  Windows::Shell::SyncStatus::CCacheEntry::~CCacheEntry(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
