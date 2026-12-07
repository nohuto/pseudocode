/*
 * XREFs of ??1CRemoveMediaServerCommand@@UEAA@XZ
 * Callers:
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CExplorerCommandBase@@MEAA@XZ
 */

void __fastcall CRemoveMediaServerCommand::~CRemoveMediaServerCommand(CRemoveMediaServerCommand *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 11);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
