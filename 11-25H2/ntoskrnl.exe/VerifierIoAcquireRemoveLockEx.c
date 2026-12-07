/*
 * XREFs of VerifierIoAcquireRemoveLockEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViRemLockFindSurrogate
 */

__int64 __fastcall VerifierIoAcquireRemoveLockEx(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  PVOID Surrogate; // rax
  int v11; // [rsp+20h] [rbp-18h]

  if ( !ViRemLockInitialized )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5);
  }
  if ( a5 == 120 )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5);
  }
  Surrogate = ViRemLockFindSurrogate(a1);
  if ( !Surrogate )
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5);
  }
  v11 = 120;
  return guard_dispatch_icall_no_overrides((__int64)Surrogate + 16, a2, a3, a4, v11);
}
