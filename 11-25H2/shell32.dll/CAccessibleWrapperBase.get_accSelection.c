/*
 * XREFs of ?get_accSelection@CAccessibleWrapperBase@@UEAAJPEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessibleWrapperBase::get_accSelection(CAccessibleWrapperBase *this, struct tagVARIANT *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *))(**((_QWORD **)this + 4) + 152LL))(
           *((_QWORD *)this + 4),
           a2);
}
