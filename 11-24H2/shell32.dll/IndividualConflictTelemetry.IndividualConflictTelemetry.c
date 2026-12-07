/*
 * XREFs of ??0IndividualConflictTelemetry@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IndividualConflictTelemetry *__fastcall IndividualConflictTelemetry::IndividualConflictTelemetry(
        IndividualConflictTelemetry *this)
{
  IndividualConflictTelemetry *result; // rax

  *((_DWORD *)this + 1) = 0;
  result = this;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = 3;
  return result;
}
