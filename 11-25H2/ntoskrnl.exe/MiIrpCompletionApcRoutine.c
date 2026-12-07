/*
 * XREFs of MiIrpCompletionApcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 */

void __fastcall MiIrpCompletionApcRoutine(_KEVENT *ApcContext, PIO_STATUS_BLOCK IoStatusBlock, ULONG Reserved)
{
  KeSetEvent(ApcContext, 0, 0);
}
