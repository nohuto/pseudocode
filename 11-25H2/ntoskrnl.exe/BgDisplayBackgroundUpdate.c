/*
 * XREFs of BgDisplayBackgroundUpdate
 * Callers:
 *     BgkDestroy
 *     Phase1InitializationDiscard
 * Callees:
 *     AnFwDisplayBackgroundUpdate
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgDisplayBackgroundUpdate(char a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // ebx

  BgpFwAcquireLock();
  if ( (dword_140EF0630 & 1) != 0 )
  {
    v4 = AnFwDisplayBackgroundUpdate(a1);
  }
  else
  {
    v4 = -1073741823;
  }
  BgpFwReleaseLock(v3, v2);
  return v4;
}
