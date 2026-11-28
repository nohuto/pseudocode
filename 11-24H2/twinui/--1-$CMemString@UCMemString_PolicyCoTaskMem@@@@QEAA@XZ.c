/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1800D4FA0
 * Callers:
 *     __AddFileTypeToArray_::_1_::dtor$0 @ 0x1803B9F5E (__AddFileTypeToArray_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_AddContactProperties_::_1_::dtor$0 @ 0x1803BF4C1 (_CAppInstanceFolder--_AddContactProperties_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$5 @ 0x1803BF53F (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$5.c)
 *     _CAppInstanceView::CacheCallbackForItem_::_1_::dtor$0 @ 0x1803BF629 (_CAppInstanceView--CacheCallbackForItem_--_1_--dtor$0.c)
 *     _CPickerController::_MapFolderToPreferredLocation_::_1_::dtor$1 @ 0x1803BF671 (_CPickerController--_MapFolderToPreferredLocation_--_1_--dtor$1.c)
 *     _CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor$0 @ 0x1803BF6A7 (_CImmersiveSplash_RequestSplashScreenIconicThumbnail_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$0 @ 0x1803BF6B9 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$2 @ 0x1803BF729 (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$2.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$4 @ 0x1803BFA51 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$4.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$0 @ 0x1803BFC66 (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$0.c)
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$0 @ 0x1803BFCE4 (__GetExtensionListItemPropertyStoreForAppItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
