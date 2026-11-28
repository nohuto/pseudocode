/*
 * XREFs of ??1CMultiItemsDefaultCommand@@EEAA@XZ @ 0x1802A0E60
 * Callers:
 *     ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x1802A13F0 (--_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CMultiItemsDefaultCommand::~CMultiItemsDefaultCommand(CMultiItemsDefaultCommand *this)
{
  *(_QWORD *)this = &CMultiItemsDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMultiItemsDefaultCommand::`vftable'{for `IUICommand2'};
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 7);
  CSimpleUICommand::~CSimpleUICommand(this);
}
