/*
 * XREFs of BgFreeContext
 * Callers:
 *     BgkResumeFinished
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     ResFwFreeContext
 */

__int64 BgFreeContext()
{
  PVOID v0; // rbx
  __int64 result; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx

  v0 = qword_140E66070;
  result = KeGetCurrentIrql();
  if ( (unsigned __int8)result <= 2u && qword_140E66070 )
  {
    BgpFwAcquireLock();
    if ( (dword_140EF0630 & 1) != 0 )
    {
      ResFwFreeContext((__int64)v0);
    }
    return BgpFwReleaseLock(v3, v2);
  }
  return result;
}
