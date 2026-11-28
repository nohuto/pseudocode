/*
 * XREFs of ??1CExplorerSubCommandOverIContextMenu@@UEAA@XZ @ 0x1803F0184
 * Callers:
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1803F0230 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CExplorerSubCommandOverIContextMenu::~CExplorerSubCommandOverIContextMenu(
        CExplorerSubCommandOverIContextMenu *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 76);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
