/*
 * XREFs of ?AcquireClientTerminationLock@UMPDOBJ@@QEAA?AVPUSHLOCKEX@Gre@@XZ
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 * Callees:
 *     <none>
 */

__int64 *__fastcall UMPDOBJ::AcquireClientTerminationLock(__int64 a1, __int64 *a2)
{
  bool v2; // zf
  __int64 v3; // rcx

  v2 = a1 == -24;
  v3 = a1 + 24;
  *a2 = v3;
  if ( !v2 )
  {
    GreAcquirePushLockExclusive(v3);
  }
  return a2;
}
