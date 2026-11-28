/*
 * XREFs of ??1DelayedInvokeCommand@@QEAA@XZ @ 0x18035F4D0
 * Callers:
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x18035F5AC (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall DelayedInvokeCommand::~DelayedInvokeCommand(DelayedInvokeCommand *this)
{
  ILFree(*((LPITEMIDLIST *)this + 1));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this);
}
