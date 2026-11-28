/*
 * XREFs of ?GetTrustLevel@CFileUpdateRequestedEventArgs@@UEAAJPEAW4TrustLevel@@@Z @ 0x18010FD30
 * Callers:
 *     ?GetTrustLevel@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180160BD0 (-GetTrustLevel@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJPEAW4TrustLevel@@@.c)
 *     ?GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180168B90 (-GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180168BA0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x180168BB0 (-GetTrustLevel@CDeviceActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x180168BD0 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x180168BF0 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z @ 0x180168C10 (-GetTrustLevel@CDeviceActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x18028FB10 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18028FB30 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x18028FB40 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x18028FB50 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x18028FB60 (-GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x180355570 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x180355590 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateRequestedEventArgs::GetTrustLevel(
        CFileUpdateRequestedEventArgs *this,
        enum TrustLevel *a2)
{
  *a2 = PartialTrust;
  return 0LL;
}
