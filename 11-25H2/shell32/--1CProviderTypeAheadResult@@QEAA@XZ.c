/*
 * XREFs of ??1CProviderTypeAheadResult@@QEAA@XZ @ 0x18053DAF8
 * Callers:
 *     ?Release@CProviderTypeAheadResult@@UEAAKXZ @ 0x18053DCA0 (-Release@CProviderTypeAheadResult@@UEAAKXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CProviderTypeAheadResult::~CProviderTypeAheadResult(CProviderTypeAheadResult *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 1));
}
