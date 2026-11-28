/*
 * XREFs of ??1CConfirmationInterrupt@@AEAA@XZ @ 0x18033D7E4
 * Callers:
 *     ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x1801BAC90 (-Release@CConfirmationInterrupt@@UEAAKXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CConfirmationInterrupt::~CConfirmationInterrupt(CConfirmationInterrupt *this)
{
  *(_QWORD *)this = &CConfirmationInterrupt::`vftable'{for `IConfirmationInterrupt'};
  *((_QWORD *)this + 1) = &CConfirmationInterrupt::`vftable'{for `IConfirmationDetails'};
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 11);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 10);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 9);
  CoTaskMemFree(*((LPVOID *)this + 8));
}
