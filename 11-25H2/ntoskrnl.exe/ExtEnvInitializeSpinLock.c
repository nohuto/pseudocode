/*
 * XREFs of ExtEnvInitializeSpinLock
 * Callers:
 *     HalpVpptTimerRegister
 *     HsaInitializeInterruptRemapping
 *     IvtAllocateDomain
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall ExtEnvInitializeSpinLock(_QWORD *a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&ExtEnvAllocationLock);
  v3 = (_QWORD *)qword_140F8FFB8;
  if ( *(__int64 **)qword_140F8FFB8 != &ExtEnvLockList )
  {
    __fastfail(3u);
  }
  *a1 = &ExtEnvLockList;
  a1[1] = v3;
  *v3 = a1;
  qword_140F8FFB8 = (__int64)a1;
  KeReleaseSpinLock(&ExtEnvAllocationLock, v2);
  a1[2] = 0LL;
}
