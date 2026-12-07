/*
 * XREFs of KiStartIdealProcessorAssignmentBlock
 * Callers:
 *     KeInitializeProcess
 * Callees:
 *     ?KiSelectIdealProcessorSetsForProcess@@YAXPEAU_KPROCESS@@PEAT_KI_PROCESS_CONCURRENCY_COUNT@@PEAU_KAFFINITY_EX@@PEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 */

void __fastcall KiStartIdealProcessorAssignmentBlock(union _KI_PROCESS_CONCURRENCY_COUNT *a1, struct _KPROCESS *a2)
{
  KiSelectIdealProcessorSetsForProcess(
    (unsigned __int64)a2,
    a1,
    (struct _KAFFINITY_EX *)&a1[52],
    (struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS *)&a1[1]);
}
