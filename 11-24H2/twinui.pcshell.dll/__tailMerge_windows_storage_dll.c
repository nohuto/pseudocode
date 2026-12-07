/*
 * XREFs of __tailMerge_windows_storage_dll
 * Callers:
 *     __imp_load_DetermineFolderDestinationParentAppID
 *     __imp_load_DragQueryFileW
 *     __imp_load_ILCombine
 *     __imp_load_ILFindChild
 *     __imp_load_ILGetSize
 *     __imp_load_ILIsEqual
 *     __imp_load_ILIsParent
 *     __imp_load_IsProcessAnExplorer
 *     __imp_load_PathCleanupSpec
 *     __imp_load_PathComparePaths
 *     __imp_load_PathYetAnotherMakeUniqueName
 *     __imp_load_SHBindToFolderIDListParentEx
 *     __imp_load_SHBindToObject
 *     __imp_load_SHBindToParent
 *     __imp_load_SHExtCoCreateInstanceString
 *     __imp_load_SHGetKnownFolderIDList
 *     __imp_load_SHGetLocalizedName
 *     __imp_load_SHGetPathFromIDListEx
 *     __imp_load_SHGetPathFromIDListW
 *     __imp_load_SHGetStockIconInfo
 *     __imp_load_SHILCreateFromPath
 *     __imp_load_SHLogILFromFSIL
 *     __imp_load_SHRemoveLocalizedName
 *     __imp_load_SHSetLocalizedName
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_windows_storage_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_windows_storage_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
