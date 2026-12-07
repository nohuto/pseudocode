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

__int64 __fastcall BgConsoleDestroyInterface(__int64 (__fastcall **a1)())
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  BgpFwAcquireLock();
  if ( a1 == BgpConsoleInterface )
  {
    v3 = qword_140EF00A0;
    if ( qword_140EF00A0 )
    {
      if ( *(_QWORD *)(qword_140EF00A0 + 40) )
      {
        BgpDisplayCharacterDestroyContext(*(_QWORD *)(qword_140EF00A0 + 40));
        v3 = qword_140EF00A0;
      }
      BgpFwFreeMemory(v3);
      qword_140EF00A0 = 0LL;
    }
  }
  return BgpFwReleaseLock(v3, v2);
}
