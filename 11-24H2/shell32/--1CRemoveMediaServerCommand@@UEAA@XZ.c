/*
 * XREFs of ??1CRemoveMediaServerCommand@@UEAA@XZ @ 0x1802A0FBC
 * Callers:
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x1802A16A0 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CRemoveMediaServerCommand::~CRemoveMediaServerCommand(CRemoveMediaServerCommand *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 11);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
