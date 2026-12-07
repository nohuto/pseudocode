/*
 * XREFs of PsQuitNextSession
 * Callers:
 *     PspDetachSession
 *     PsQueryCpuQuotaInformation
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall PsQuitNextSession(void *a1)
{
  return ObfDereferenceObjectWithTag(a1, 'yQsP');
}
