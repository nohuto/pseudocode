/*
 * XREFs of MmQueryApiSetSchema
 * Callers:
 *     KiMarkBugCheckRegions
 *     NtQueryInformationJobObject
 *     PsQueryCurrentApiSetSchema
 *     sub_140BF6610
 * Callees:
 *     <none>
 */

__int64 *__fastcall MmQueryApiSetSchema(_QWORD *a1, _QWORD *a2)
{
  __int64 *result; // rax

  *a1 = &qword_140E2D960;
  result = &qword_140E2D968;
  *a2 = &qword_140E2D968;
  return result;
}
