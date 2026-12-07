/*
 * XREFs of PsDetachSession
 * Callers:
 *     <none>
 * Callees:
 *     PspDetachSession
 */

LONG_PTR __fastcall PsDetachSession(_QWORD *a1, __int64 a2)
{
  return PspDetachSession(a1, a2);
}
