/*
 * XREFs of ??1?$CAutoMemPtr@UCREATE_DIALOG_DATA_ON_NEW_STA@@@@QEAA@XZ @ 0x1804A4BBC
 * Callers:
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x1804A5F18 (-ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z.c)
 *     ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x1804AFED0 (-s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z.c)
 *     _ConflictDialogData_CreateInstanceOnNewSTAThread_::_1_::dtor$2 @ 0x180609C87 (_ConflictDialogData_CreateInstanceOnNewSTAThread_--_1_--dtor$2.c)
 *     _CConflictDialogData::s_DialogDataWorkerProc_::_1_::dtor$1 @ 0x180609D17 (_CConflictDialogData--s_DialogDataWorkerProc_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>::~CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>(__int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v1 + 2);
    operator delete(v1, (const struct std::nothrow_t *)0x18);
  }
}
