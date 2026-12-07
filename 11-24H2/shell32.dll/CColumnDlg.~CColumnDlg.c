/*
 * XREFs of ??1CColumnDlg@@QEAA@XZ
 * Callers:
 *     DoCustomizeColumns
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CColumnDlg::~CColumnDlg(CColumnDlg *this)
{
  LocalFree(*((HLOCAL *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 6);
}
