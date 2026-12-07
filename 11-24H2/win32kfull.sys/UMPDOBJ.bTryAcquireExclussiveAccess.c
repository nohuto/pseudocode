/*
 * XREFs of ?bTryAcquireExclussiveAccess@UMPDOBJ@@QEAA_NXZ
 * Callers:
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     NtGdiSetPUMPDOBJ
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

bool __fastcall UMPDOBJ::bTryAcquireExclussiveAccess(UMPDOBJ *this, __int64 a2)
{
  return _InterlockedCompareExchange64(
           (volatile signed __int64 *)this + 5,
           (signed __int64)GreGetCurrentThread((__int64)this, a2),
           0LL) == 0;
}
