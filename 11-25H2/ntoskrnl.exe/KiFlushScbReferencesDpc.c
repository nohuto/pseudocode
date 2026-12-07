/*
 * XREFs of ?KiFlushScbReferencesDpc@@YAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 */

void __fastcall KiFlushScbReferencesDpc(struct _KDPC *a1, _KEVENT *a2, void *a3, void *a4)
{
  KeSetEvent(a2, 0, 0);
}
