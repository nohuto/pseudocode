/*
 * XREFs of ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QEAA@XZ @ 0x180454C0C
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804552A0 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     _CHideSelectedCommand::Invoke_::_1_::dtor$0 @ 0x1805F1345 (_CHideSelectedCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18038A3F0 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CFilePropSheetPage>::~CComPtr<CFilePropSheetPage>(CFilePropSheetPage **a1)
{
  CFilePropSheetPage *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CFilePropSheetPage::Release(v1);
  return result;
}
