/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1800D4C70
 * Callers:
 *     __AddFileTypeToArray_::_1_::dtor$0 @ 0x1803B9770 (__AddFileTypeToArray_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_AddContactProperties_::_1_::dtor$0 @ 0x1803BEC67 (_CAppInstanceFolder--_AddContactProperties_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$5 @ 0x1803BECE5 (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$5.c)
 *     _CAppInstanceView::CacheCallbackForItem_::_1_::dtor$0 @ 0x1803BEDCF (_CAppInstanceView--CacheCallbackForItem_--_1_--dtor$0.c)
 *     _CPickerController::_MapFolderToPreferredLocation_::_1_::dtor$1 @ 0x1803BEE17 (_CPickerController--_MapFolderToPreferredLocation_--_1_--dtor$1.c)
 *     _CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor$0 @ 0x1803BEE4D (_CImmersiveSplash_RequestSplashScreenIconicThumbnail_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$0 @ 0x1803BEE5F (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$2 @ 0x1803BEECF (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$2.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$4 @ 0x1803BF1F7 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$4.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$0 @ 0x1803BF40C (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$0.c)
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$0 @ 0x1803BF48A (__GetExtensionListItemPropertyStoreForAppItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
