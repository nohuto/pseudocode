/*
 * XREFs of ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802A6B90
 * Callers:
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1802A2A38 (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z @ 0x1802C8E04 (-GetUnsupportedPropFromLibrary@@YA-AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x180385620 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18043950C (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 *     GetLocationCollectionFromItem @ 0x180521B7C (GetLocationCollectionFromItem.c)
 *     LibraryEnsureSaveLocation @ 0x180522A98 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1802A7054 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 */

_BOOL8 __fastcall IsAccessibleLibraryLocation(struct ILocationDescription *a1)
{
  return (unsigned int)IsLibraryLocationOwnedByAnotherMachine(a1) == 0;
}
