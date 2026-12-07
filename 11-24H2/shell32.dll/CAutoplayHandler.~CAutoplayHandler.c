/*
 * XREFs of ??1CAutoplayHandler@@AEAA@XZ
 * Callers:
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Cleanup@CAutoplayHandler@@AEAAXXZ
 */

void __fastcall CAutoplayHandler::~CAutoplayHandler(CAutoplayHandler *this)
{
  *(_QWORD *)this = &CAutoplayHandler::`vftable';
  CAutoplayHandler::_Cleanup((LPVOID *)this);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 24);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 23);
}
