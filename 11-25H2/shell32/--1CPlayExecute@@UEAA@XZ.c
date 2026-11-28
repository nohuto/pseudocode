/*
 * XREFs of ??1CPlayExecute@@UEAA@XZ @ 0x1802A2A88
 * Callers:
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x1802A30E0 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CPlayExecute::~CPlayExecute(CPlayExecute *this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 16);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 15);
  CExecuteCommandBase::~CExecuteCommandBase(this);
}
