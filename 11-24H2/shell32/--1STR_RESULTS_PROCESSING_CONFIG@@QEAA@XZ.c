/*
 * XREFs of ??1STR_RESULTS_PROCESSING_CONFIG@@QEAA@XZ @ 0x1805120BC
 * Callers:
 *     ??$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESSING_CONFIG@@@Z @ 0x180511F7C (--$Destroy@USTR_RESULTS_PROCESSING_CONFIG@@@CTContainer_PolicyNewMem@@SAXPEAUSTR_RESULTS_PROCESS.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall STR_RESULTS_PROCESSING_CONFIG::~STR_RESULTS_PROCESSING_CONFIG(STR_RESULTS_PROCESSING_CONFIG *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 1);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this);
}
