/*
 * XREFs of ??1DelayedInvokeMenu@@QEAA@XZ @ 0x18035F508
 * Callers:
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x18035F5D8 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall DelayedInvokeMenu::~DelayedInvokeMenu(DelayedInvokeMenu *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this);
}
