/*
 * XREFs of ?DragLeave@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801CB8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDropTarget::DragLeave(ShellDropTarget *this, struct IDragDropArgsPriv *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IDragDropArgsPriv *))(**((_QWORD **)this + 7) + 40LL))(
           *((_QWORD *)this + 7),
           a2);
}
