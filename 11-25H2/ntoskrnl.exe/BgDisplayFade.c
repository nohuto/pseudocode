/*
 * XREFs of BgDisplayFade
 * Callers:
 *     BgkDisplayCharacter
 *     BgkDisplayStringEx
 *     BgkNotifyDisplayOwnershipChange
 *     PoBroadcastSystemState
 * Callees:
 *     AnFwDisplayFade
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 BgDisplayFade()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx

  if ( KeGetCurrentIrql() > 2u )
  {
    return 3221225473LL;
  }
  BgpFwAcquireLock();
  if ( (dword_140EF0630 & 1) != 0 )
  {
    v2 = AnFwDisplayFade();
  }
  else
  {
    v2 = -1073741823;
  }
  BgpFwReleaseLock(v1, v0);
  return v2;
}
