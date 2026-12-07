/*
 * XREFs of ??1DelayedInvokeCommand@@QEAA@XZ
 * Callers:
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall DelayedInvokeCommand::~DelayedInvokeCommand(DelayedInvokeCommand *this)
{
  ILFree(*((LPITEMIDLIST *)this + 1));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this);
}
