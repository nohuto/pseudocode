/*
 * XREFs of BgFreeContext
 * Callers:
 *     BgkResumeFinished
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     ResFwFreeContext
 */

void BgFreeContext()
{
  PVOID v0; // rbx

  v0 = qword_140E65F68;
  if ( KeGetCurrentIrql() <= 2u && qword_140E65F68 )
  {
    BgpFwAcquireLock();
    if ( (dword_140EF05F0 & 1) != 0 )
    {
      ResFwFreeContext((__int64)v0);
    }
    BgpFwReleaseLock();
  }
}
