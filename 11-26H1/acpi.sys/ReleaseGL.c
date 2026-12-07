/*
 * XREFs of ReleaseGL
 * Callers:
 *     ParseAcquire
 *     ParseRelease
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ReleaseGL()
{
  __int64 result; // rax

  result = 0LL;
  if ( ghGlobalLock )
  {
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))ghGlobalLock)(5LL, 1LL, qword_14008BAE0);
  }
  return result;
}
