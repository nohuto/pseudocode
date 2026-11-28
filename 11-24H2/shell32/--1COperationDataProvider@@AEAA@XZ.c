/*
 * XREFs of ??1COperationDataProvider@@AEAA@XZ @ 0x1803B34E0
 * Callers:
 *     ?Release@COperationDataProvider@@UEAAKXZ @ 0x1801944A0 (-Release@COperationDataProvider@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall COperationDataProvider::~COperationDataProvider(COperationDataProvider *this)
{
  *(_QWORD *)this = &COperationDataProvider::`vftable'{for `IOperationDataReader'};
  *((_QWORD *)this + 1) = &COperationDataProvider::`vftable'{for `IOperationDataWriter'};
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 12);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 11);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 10);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 8);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
