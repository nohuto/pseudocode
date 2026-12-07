/*
 * XREFs of MmQueryApiSetSchema
 * Callers:
 *     KiMarkBugCheckRegions
 *     NtQueryInformationJobObject
 *     PsQueryCurrentApiSetSchema
 *     sub_140BFA610
 * Callees:
 *     <none>
 */

__int64 *__fastcall MmQueryApiSetSchema(_QWORD *a1, _QWORD *a2)
{
  __int64 *result; // rax

  *a1 = &qword_140E2D860;
  result = &qword_140E2D868;
  *a2 = &qword_140E2D868;
  return result;
}
