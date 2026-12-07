/*
 * XREFs of ?KiRequestApcInterruptSynchronouslyWorker@@YAXPEAX000@Z
 * Callers:
 *     <none>
 * Callees:
 *     KiRequestSoftwareInterrupt
 */

void __fastcall KiRequestApcInterruptSynchronouslyWorker(void *a1, void *a2, void *a3, void *a4)
{
  KiRequestSoftwareInterrupt(0LL, 1);
}
