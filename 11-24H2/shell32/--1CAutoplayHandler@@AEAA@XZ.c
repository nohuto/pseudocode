/*
 * XREFs of ??1CAutoplayHandler@@AEAA@XZ @ 0x1803F6CA0
 * Callers:
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1803FA7D0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Cleanup@CAutoplayHandler@@AEAAXXZ @ 0x1801C128C (-_Cleanup@CAutoplayHandler@@AEAAXXZ.c)
 */

void __fastcall CAutoplayHandler::~CAutoplayHandler(CAutoplayHandler *this)
{
  *(_QWORD *)this = &CAutoplayHandler::`vftable';
  CAutoplayHandler::_Cleanup((LPVOID *)this);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 24);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 23);
}
