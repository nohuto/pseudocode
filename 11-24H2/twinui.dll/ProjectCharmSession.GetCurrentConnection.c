/*
 * XREFs of ?GetCurrentConnection@ProjectCharmSession@@UEAAXPEAPEAUIMiracastConnection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ProjectCharmSession::GetCurrentConnection(ProjectCharmSession *this, struct IMiracastConnection **a2)
{
  (*(void (__fastcall **)(_QWORD, struct IMiracastConnection **))(**((_QWORD **)this + 15) + 56LL))(
    *((_QWORD *)this + 15),
    a2);
}
