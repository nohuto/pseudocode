/*
 * XREFs of PsGetSessionSchedulingGroup
 * Callers:
 *     PsSetCpuQuotaInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetSessionSchedulingGroup(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}
