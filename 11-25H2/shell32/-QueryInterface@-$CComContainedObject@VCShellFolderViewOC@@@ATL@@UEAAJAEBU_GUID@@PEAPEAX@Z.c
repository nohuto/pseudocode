/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E57D0
 * Callers:
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E5840 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E5850 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E5860 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E5880 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E58A0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E58C0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E58E0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E5900 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E5910 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E5930 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x1801317C0 (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall ATL::CComContainedObject<CShellFolderViewOC>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  int result; // eax

  result = (***((__int64 (__fastcall ****)(_QWORD))a1 + 37))(*((_QWORD *)a1 + 37));
  if ( result < 0 && a1 != *((char **)a1 + 37) )
    return ATL::AtlInternalQueryInterface(
             a1,
             (const struct ATL::_ATL_INTMAP_ENTRY *)&`CShellFolderViewOC::_GetEntries'::`2'::_entries,
             a2,
             a3);
  return result;
}
