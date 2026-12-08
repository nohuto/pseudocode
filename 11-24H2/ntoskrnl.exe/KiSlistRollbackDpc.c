/*
 * XREFs of KiSlistRollbackDpc
 * Callers:
 *     <none>
 * Callees:
 *     KiRequestSchedulerApcThread
 */

void __fastcall KiSlistRollbackDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KiRequestSchedulerApcThread(KeGetCurrentThread());
}
