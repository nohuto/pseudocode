/*
 * XREFs of PsThawProcess
 * Callers:
 *     PspChangeProcessExecutionStateLegacy
 * Callees:
 *     PsThawMultiProcess
 */

void __fastcall PsThawProcess(_QWORD *a1, char a2)
{
  PsThawMultiProcess(a1, a2, 1u);
}
