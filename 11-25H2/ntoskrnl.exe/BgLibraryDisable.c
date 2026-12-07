/*
 * XREFs of BgLibraryDisable
 * Callers:
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwLibraryDisable
 *     BgpFwReleaseLock
 */

__int64 BgLibraryDisable()
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  if ( KeGetCurrentIrql() )
  {
    return 3221225473LL;
  }
  BgpFwAcquireLock();
  if ( (dword_140EF0630 & 1) != 0 )
  {
    BgpFwLibraryDisable();
  }
  BgpFwReleaseLock(v2, v1);
  return 0LL;
}
