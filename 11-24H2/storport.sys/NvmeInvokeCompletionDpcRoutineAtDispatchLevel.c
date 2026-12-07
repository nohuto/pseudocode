/*
 * XREFs of NvmeInvokeCompletionDpcRoutineAtDispatchLevel
 * Callers:
 *     ProcessNVMeCompletionQueues
 * Callees:
 *     NvmeCompletionDpcRoutine
 */

void __fastcall NvmeInvokeCompletionDpcRoutineAtDispatchLevel(
        _KDPC *Dpc,
        PVOID DeferredContext,
        volatile signed __int32 *SystemArgument1,
        _QWORD **SystemArgument2)
{
  KIRQL v8; // bl

  v8 = KfRaiseIrql(2u);
  NvmeCompletionDpcRoutine(Dpc, DeferredContext, SystemArgument1, SystemArgument2);
  KeLowerIrql(v8);
}
