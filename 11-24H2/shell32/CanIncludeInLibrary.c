/*
 * XREFs of CanIncludeInLibrary @ 0x18013F3B8
 * Callers:
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800E9DD0 (-Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHK.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18051E2F0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18013F424 (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801DB430 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802A1958 (-CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1802A6D00 (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 */

__int64 __fastcall CanIncludeInLibrary(struct IShellItem *a1)
{
  unsigned int v2; // edi

  if ( !(unsigned int)IsValidLibraryLocation(a1) )
    return 0;
  if ( (unsigned int)IsItemUnderLibrary(a1) )
    return 0;
  if ( (unsigned int)ItemIsSystemDrive(a1) )
    return 0;
  v2 = 1;
  if ( !(unsigned int)CanIndexLocation(a1, 0LL) && !(unsigned int)IsFastLocation(a1, 1LL) )
    return 0;
  return v2;
}
