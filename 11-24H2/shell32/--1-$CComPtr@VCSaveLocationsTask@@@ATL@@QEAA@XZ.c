/*
 * XREFs of ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ @ 0x18051DC10
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18051E9C0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$4 @ 0x1805F4E62 (_CLibrarySimpleRibbonCommand--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x18052423C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 */

unsigned int __fastcall ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(CManageLibraryTaskBase **a1)
{
  CManageLibraryTaskBase *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CManageLibraryTaskBase::Release(v1);
  return result;
}
