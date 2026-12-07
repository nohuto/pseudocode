/*
 * XREFs of VerifierIoReleaseRemoveLockAndWaitEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViRemLockFindSurrogate
 */

__int64 __fastcall VerifierIoReleaseRemoveLockAndWaitEx(__int64 a1, __int64 a2, int a3)
{
  char *Surrogate; // rax
  char *v5; // rcx

  if ( ViRemLockInitialized && a3 != 120 && (Surrogate = (char *)ViRemLockFindSurrogate(a1)) != 0LL )
  {
    v5 = Surrogate + 16;
  }
  else
  {
    v5 = (char *)a1;
  }
  return guard_dispatch_icall_no_overrides(v5);
}
