/*
 * XREFs of VerifierIoReleaseRemoveLockAndWaitEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViRemLockFindSurrogate
 */

__int64 __fastcall VerifierIoReleaseRemoveLockAndWaitEx(__int64 a1, __int64 a2, unsigned int a3)
{
  PVOID Surrogate; // rax

  if ( ViRemLockInitialized && a3 != 120 && (Surrogate = ViRemLockFindSurrogate(a1)) != 0LL )
  {
    return guard_dispatch_icall_no_overrides((__int64)Surrogate + 16, a2, 120LL);
  }
  else
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3);
  }
}
