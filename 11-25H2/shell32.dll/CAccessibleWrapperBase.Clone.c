/*
 * XREFs of ?Clone@CAccessibleWrapperBase@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessibleWrapperBase::Clone(CAccessibleWrapperBase *this, struct IEnumVARIANT **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IEnumVARIANT **))(**((_QWORD **)this + 3) + 48LL))(
           *((_QWORD *)this + 3),
           a2);
}
