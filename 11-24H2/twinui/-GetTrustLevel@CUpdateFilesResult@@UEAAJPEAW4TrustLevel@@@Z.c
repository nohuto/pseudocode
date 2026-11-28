/*
 * XREFs of ?GetTrustLevel@CUpdateFilesResult@@UEAAJPEAW4TrustLevel@@@Z @ 0x18011F8B0
 * Callers:
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x18011F8C0 (-GetTrustLevel@CShellExperienceDispatcher@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x18011F8E0 (-GetTrustLevel@CShellExperienceDispatcher@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceDispatcher@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x18011F900 (-GetTrustLevel@CShellExperienceDispatcher@@WLI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x18011F920 (-GetTrustLevel@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x180167510 (-GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAW.c)
 *     ?GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1801A9FF0 (-GetTrustLevel@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJPEAW4TrustLev.c)
 *     ?GetTrustLevel@CShellExperienceManagerFactory@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x1801E4D60 (-GetTrustLevel@CShellExperienceManagerFactory@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CHostExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E6DA0 (-GetTrustLevel@CHostExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CDevicePickerExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1801E8430 (-GetTrustLevel@CDevicePickerExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1801EF290 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x1801EF2A0 (-GetTrustLevel@CPenWorkspaceExperienceManager@@WEI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x180206A20 (-GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1802B6900 (-GetTrustLevel@CCachedFileUpdateManager@@W7EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CCachedFileUpdateManager@@WBEA@EAAJPEAW4TrustLevel@@@Z @ 0x1802B6910 (-GetTrustLevel@CCachedFileUpdateManager@@WBEA@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateFilesResult::GetTrustLevel(CUpdateFilesResult *this, enum TrustLevel *a2)
{
  *a2 = FullTrust;
  return 0LL;
}
