/*
 * XREFs of ExpressBridgeExecuteHotPlugCommandsTimer @ 0x14001AC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ExpressBridgeExecuteHotPlugCommandsTimer(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( DeferredContext )
  {
    KeSetEvent((PRKEVENT)DeferredContext + 8, 0, 0);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeferredContext + 1, 0LL, 0x20u);
  }
}
