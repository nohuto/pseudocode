/*
 * XREFs of ??1CProviderTypeAheadResult@@QEAA@XZ
 * Callers:
 *     ?Release@CProviderTypeAheadResult@@UEAAKXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CProviderTypeAheadResult::~CProviderTypeAheadResult(CProviderTypeAheadResult *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 1));
}
