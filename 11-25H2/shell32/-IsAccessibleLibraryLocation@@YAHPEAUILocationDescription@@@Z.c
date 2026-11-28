/*
 * XREFs of ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802A84A0
 * Callers:
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1802A4548 (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z @ 0x1802CA684 (-GetUnsupportedPropFromLibrary@@YA-AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x18038D050 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1804453DC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 *     GetLocationCollectionFromItem @ 0x18053213C (GetLocationCollectionFromItem.c)
 *     LibraryEnsureSaveLocation @ 0x180533058 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1802A8964 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 */

_BOOL8 __fastcall IsAccessibleLibraryLocation(struct ILocationDescription *a1)
{
  return (unsigned int)IsLibraryLocationOwnedByAnotherMachine(a1) == 0;
}
