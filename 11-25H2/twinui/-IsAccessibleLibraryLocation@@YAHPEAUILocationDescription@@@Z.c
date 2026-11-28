/*
 * XREFs of ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802AD67C
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AC074 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1802AD874 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 */

_BOOL8 __fastcall IsAccessibleLibraryLocation(struct ILocationDescription *a1)
{
  return (unsigned int)IsLibraryLocationOwnedByAnotherMachine(a1) == 0;
}
