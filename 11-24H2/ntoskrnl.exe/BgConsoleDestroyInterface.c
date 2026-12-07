/*
 * XREFs of BgConsoleDestroyInterface
 * Callers:
 *     BcpDisplayEarlyBugCheckScreen
 *     BgkDestroy
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgpDisplayCharacterDestroyContext
 *     BgpFwAcquireLock
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 */

void __fastcall BgConsoleDestroyInterface(__int64 (__fastcall **a1)())
{
  __int64 v2; // rcx

  BgpFwAcquireLock();
  if ( a1 == BgpConsoleInterface )
  {
    v2 = qword_140EF0048;
    if ( qword_140EF0048 )
    {
      if ( *(_QWORD *)(qword_140EF0048 + 40) )
      {
        BgpDisplayCharacterDestroyContext(*(_QWORD *)(qword_140EF0048 + 40));
        v2 = qword_140EF0048;
      }
      BgpFwFreeMemory(v2);
      qword_140EF0048 = 0LL;
    }
  }
  BgpFwReleaseLock();
}
