/*
 * XREFs of ??1CPlayExecute@@UEAA@XZ
 * Callers:
 *     ??_GCPlayExecute@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CExecuteCommandBase@@MEAA@XZ
 */

void __fastcall CPlayExecute::~CPlayExecute(CPlayExecute *this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 16);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 15);
  CExecuteCommandBase::~CExecuteCommandBase(this);
}
