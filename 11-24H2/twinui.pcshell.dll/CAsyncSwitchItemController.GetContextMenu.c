/*
 * XREFs of ?GetContextMenu@CAsyncSwitchItemController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAsyncSwitchItemController::GetContextMenu(
        CAsyncSwitchItemController *this,
        struct ISwitchItem *a2,
        HMENU *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct ISwitchItem *, HMENU *))(**((_QWORD **)this + 2) + 48LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
