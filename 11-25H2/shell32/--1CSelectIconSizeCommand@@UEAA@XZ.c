/*
 * XREFs of ??1CSelectIconSizeCommand@@UEAA@XZ @ 0x180120D5C
 * Callers:
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x180120D20 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CSelectIconSizeCommand::~CSelectIconSizeCommand(CSelectIconSizeCommand *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 12);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
