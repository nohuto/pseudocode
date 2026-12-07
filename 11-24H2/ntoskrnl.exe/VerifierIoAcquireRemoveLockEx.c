/*
 * XREFs of VerifierIoAcquireRemoveLockEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViRemLockFindSurrogate
 */

__int64 __fastcall VerifierIoAcquireRemoveLockEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  char *Surrogate; // rax
  char *v7; // rcx

  if ( ViRemLockInitialized && a5 != 120 && (Surrogate = (char *)ViRemLockFindSurrogate(a1)) != 0LL )
  {
    v7 = Surrogate + 16;
  }
  else
  {
    v7 = (char *)a1;
  }
  return guard_dispatch_icall_no_overrides(v7);
}
