/*
 * XREFs of ?GetTrustLevel@CFileUpdateRequestedEventArgs@@UEAAJPEAW4TrustLevel@@@Z @ 0x18010FA40
 * Callers:
 *     ?GetTrustLevel@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180160CE0 (-GetTrustLevel@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJPEAW4TrustLevel@@@.c)
 *     ?GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180168CA0 (-GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180168CB0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x180168CC0 (-GetTrustLevel@CDeviceActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x180168CE0 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x180168D00 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDeviceActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z @ 0x180168D20 (-GetTrustLevel@CDeviceActivatedEventArgs@@WOA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x18028ECA0 (-GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18028ECC0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x18028ECD0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x18028ECE0 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x18028ECF0 (-GetTrustLevel@CFileOpenPickerUIInternal@@WDI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x180354850 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x180354870 (-GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAW4TrustLevel@@@Z.c)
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
