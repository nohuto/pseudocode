/*
 * XREFs of ?SetDialogCallback@CConflictDialogDataDecorator@@UEAAJPEAUIConflictDialogCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConflictDialogDataDecorator::SetDialogCallback(
        CConflictDialogDataDecorator *this,
        struct IConflictDialogCallback *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IConflictDialogCallback *))(**((_QWORD **)this + 6) + 24LL))(
           *((_QWORD *)this + 6),
           a2);
}
