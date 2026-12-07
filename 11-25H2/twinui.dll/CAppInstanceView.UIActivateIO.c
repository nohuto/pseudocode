/*
 * XREFs of ?UIActivateIO@CAppInstanceView@@UEAAJHPEAUtagMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppInstanceView::UIActivateIO(CAppInstanceView *this, __int64 a2, struct tagMSG *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagMSG *))(**((_QWORD **)this + 31) + 24LL))(
           *((_QWORD *)this + 31),
           a2,
           a3);
}
