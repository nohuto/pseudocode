/*
 * XREFs of CcRepinBcb
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 */

void __stdcall CcRepinBcb(PVOID Bcb)
{
  __int64 v2; // rcx

  if ( *(_WORD *)Bcb != 765 )
  {
    KeBugCheckEx(0x34u, 0x2628uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  ExAcquireFastMutex((PKGUARDED_MUTEX)(*((_QWORD *)Bcb + 22) + 288LL));
  v2 = *((_QWORD *)Bcb + 22);
  ++*((_DWORD *)Bcb + 16);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 288));
}
