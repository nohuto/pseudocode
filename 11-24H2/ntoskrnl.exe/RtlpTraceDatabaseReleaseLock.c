/*
 * XREFs of RtlpTraceDatabaseReleaseLock
 * Callers:
 *     RtlTraceDatabaseAdd
 *     RtlTraceDatabaseEnumerate
 *     RtlTraceDatabaseFind
 *     RtlTraceDatabaseUnlock
 *     RtlTraceDatabaseValidate
 * Callees:
 *     KeReleaseGuardedMutex
 *     KeReleaseSpinLock
 */

char __fastcall RtlpTraceDatabaseReleaseLock(__int64 a1)
{
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( (*(_DWORD *)(a1 + 4) & 4) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), *(_BYTE *)(a1 + 40));
  }
  else
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 56));
  }
  return 1;
}
