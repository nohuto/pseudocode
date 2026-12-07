/*
 * XREFs of ?get_accParent@CAccessibleWrapperBase@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessibleWrapperBase::get_accParent(CAccessibleWrapperBase *this, struct IDispatch **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IDispatch **))(**((_QWORD **)this + 4) + 56LL))(
           *((_QWORD *)this + 4),
           a2);
}
