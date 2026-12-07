/*
 * XREFs of ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     _CHideSelectedCommand::Invoke_::_1_::dtor$0
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ
 */

__int64 __fastcall ATL::CComPtr<CFilePropSheetPage>::~CComPtr<CFilePropSheetPage>(CFilePropSheetPage **a1)
{
  CFilePropSheetPage *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CFilePropSheetPage::Release(v1);
  }
  return result;
}
