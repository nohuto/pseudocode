/*
 * XREFs of BgLibraryEnable
 * Callers:
 *     BgkAcquireDisplayOwnership
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwLibraryEnable
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgLibraryEnable(__int64 a1, char a2)
{
  unsigned int v4; // ebx

  if ( a2 )
  {
    dword_140EF05F0 |= 0xC00u;
  }
  if ( !a1 )
  {
    return (dword_140EF05F0 & 2) == 0 ? 0xC00000EF : 0;
  }
  if ( !a2 && KeGetCurrentIrql() )
  {
    return 3221225473LL;
  }
  BgpFwAcquireLock();
  if ( (dword_140EF05F0 & 1) != 0 )
  {
    v4 = BgpFwLibraryEnable(a1);
  }
  else
  {
    v4 = -1073741637;
  }
  BgpFwReleaseLock();
  return v4;
}
