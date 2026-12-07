/*
 * XREFs of ?Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z
 */

__int64 __fastcall DragViewEventSource::Cancel(RTL_SRWLOCK *this, struct IDragDropArgsPriv *a2)
{
  return DragViewEventSource::DropWorker(this - 1, a2, 1);
}
