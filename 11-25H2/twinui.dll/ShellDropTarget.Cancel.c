/*
 * XREFs of ?Cancel@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ShellDropTarget::Cancel(ShellDropTarget *this, struct IDragDropArgsPriv *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IDragDropArgsPriv *))(**((_QWORD **)this + 7) + 56LL))(
           *((_QWORD *)this + 7),
           a2);
}
