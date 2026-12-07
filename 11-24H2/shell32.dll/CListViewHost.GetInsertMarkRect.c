/*
 * XREFs of ?GetInsertMarkRect@CListViewHost@@UEAAJPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::GetInsertMarkRect(CListViewHost *this, struct tagRECT *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)this + 105) + 952LL))(
           *((_QWORD *)this + 105),
           a2);
}
