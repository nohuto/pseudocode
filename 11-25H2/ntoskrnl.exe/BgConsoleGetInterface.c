/*
 * XREFs of BgConsoleGetInterface
 * Callers:
 *     BcpDisplayEarlyBugCheckScreen
 *     BgkInitialize
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 BgConsoleGetInterface()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx

  v0 = 0LL;
  BgpFwAcquireLock();
  v2 = (unsigned int)dword_140EF0630;
  if ( (dword_140EF0630 & 1) != 0 )
  {
    v2 = (__int64)BgpConsoleInterface;
    if ( !qword_140EF06D8 )
    {
      v2 = 0LL;
    }
    v0 = v2;
  }
  BgpFwReleaseLock(v2, v1);
  return v0;
}
