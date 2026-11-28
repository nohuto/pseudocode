/*
 * XREFs of ?DragOver@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801CAF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDropTarget::DragOver(
        ShellDropTarget *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IDragDropArgsPriv *, struct IDragUIOverridePriv **))(**((_QWORD **)this + 7) + 32LL))(
           *((_QWORD *)this + 7),
           a2,
           a3);
}
