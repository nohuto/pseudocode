/*
 * XREFs of MiDoesControlAreaRequireRetpolineFixups
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiDoesControlAreaRequireRetpolineFixups(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)((*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 32) + 88LL) != 0LL;
}
