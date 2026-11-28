/*
 * XREFs of ?get_accSelection@CAccessibleWrapperBase@@UEAAJPEAUtagVARIANT@@@Z @ 0x180539BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessibleWrapperBase::get_accSelection(CAccessibleWrapperBase *this, struct tagVARIANT *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *))(**((_QWORD **)this + 4) + 152LL))(
           *((_QWORD *)this + 4),
           a2);
}
