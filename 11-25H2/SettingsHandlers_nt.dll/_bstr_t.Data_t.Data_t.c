/*
 * XREFs of ??0Data_t@_bstr_t@@QEAA@PEBG@Z
 * Callers:
 *     ??0_bstr_t@@QEAA@PEBG@Z
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z
 * Callees:
 *     ?_com_issue_error@@YAXJ@Z
 */

_bstr_t::Data_t *__fastcall _bstr_t::Data_t::Data_t(_bstr_t::Data_t *this, const unsigned __int16 *a2)
{
  BSTR v4; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 1;
  v4 = SysAllocString(a2);
  *(_QWORD *)this = v4;
  if ( !v4 && a2 )
  {
    _com_issue_error();
  }
  return this;
}
