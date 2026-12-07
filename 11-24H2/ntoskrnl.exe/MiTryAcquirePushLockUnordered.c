/*
 * XREFs of MiTryAcquirePushLockUnordered
 * Callers:
 *     MiIssuePageHeatList
 * Callees:
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

char __fastcall MiTryAcquirePushLockUnordered(
        volatile signed __int64 *BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  char v4; // bl
  __int64 *v6; // rdi

  v4 = 0;
  *a4 = 0;
  v6 = KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 1LL);
  if ( !_InterlockedCompareExchange64(BugCheckParameter2, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx((signed __int64 *)BugCheckParameter2, 0) )
  {
    if ( v6 )
    {
      *((_BYTE *)v6 + 10) = 1;
    }
    return 1;
  }
  else if ( v6 )
  {
    KeAbPostReleaseEx((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v6);
  }
  return v4;
}
