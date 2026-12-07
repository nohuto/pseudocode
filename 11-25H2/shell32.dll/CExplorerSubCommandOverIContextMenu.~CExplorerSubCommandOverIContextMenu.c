/*
 * XREFs of ??1CExplorerSubCommandOverIContextMenu@@UEAA@XZ
 * Callers:
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CExplorerCommandBase@@MEAA@XZ
 */

void __fastcall CExplorerSubCommandOverIContextMenu::~CExplorerSubCommandOverIContextMenu(
        CExplorerSubCommandOverIContextMenu *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 76);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
