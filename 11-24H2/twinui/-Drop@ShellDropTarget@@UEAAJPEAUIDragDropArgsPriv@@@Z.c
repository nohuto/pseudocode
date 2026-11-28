/*
 * XREFs of ?Drop@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801CB930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDropTarget::Drop(ShellDropTarget *this, struct IDragDropArgsPriv *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IDragDropArgsPriv *))(**((_QWORD **)this + 7) + 48LL))(
           *((_QWORD *)this + 7),
           a2);
}
