/*
 * XREFs of ??1ShellItemLink@@UEAA@XZ @ 0x1800A6D7C
 * Callers:
 *     ??_GShellItemLink@@UEAAPEAXI@Z @ 0x1800A6D40 (--_GShellItemLink@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall ShellItemLink::~ShellItemLink(ShellItemLink *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 27);
  DirectUI::AccessibleButton::~AccessibleButton(this);
}
