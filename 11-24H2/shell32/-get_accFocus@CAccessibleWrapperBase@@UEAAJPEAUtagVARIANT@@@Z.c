/*
 * XREFs of ?get_accFocus@CAccessibleWrapperBase@@UEAAJPEAUtagVARIANT@@@Z @ 0x180539780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessibleWrapperBase::get_accFocus(CAccessibleWrapperBase *this, struct tagVARIANT *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *))(**((_QWORD **)this + 4) + 144LL))(
           *((_QWORD *)this + 4),
           a2);
}
