/*
 * XREFs of ??1DelayedInvokeMenu@@QEAA@XZ @ 0x180357F78
 * Callers:
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x180358048 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall DelayedInvokeMenu::~DelayedInvokeMenu(DelayedInvokeMenu *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this);
}
