/*
 * XREFs of ??1CExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x1803E7D2C
 * Callers:
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1803E7DD0 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CExplorerCommandOverIContextMenu::~CExplorerCommandOverIContextMenu(
        CExplorerCommandOverIContextMenu *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 16);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 14);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 13);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
