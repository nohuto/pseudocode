/*
 * XREFs of ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComContainedObject<CShellFolderViewOC>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 296) + 8LL))(*(_QWORD *)(a1 + 296));
}
