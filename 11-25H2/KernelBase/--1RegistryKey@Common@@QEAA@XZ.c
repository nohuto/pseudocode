/*
 * XREFs of ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C
 * Callers:
 *     GetExtensionApplicationUserModelId @ 0x180043A30 (GetExtensionApplicationUserModelId.c)
 *     EnumerateExtensionNames @ 0x1800440E0 (EnumerateExtensionNames.c)
 *     SetExtensionProperty @ 0x180044650 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180044910 (GetExtensionProperty.c)
 *     AddExtensionProgId @ 0x1800451D0 (AddExtensionProgId.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180086088 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180086D78 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009D700 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18011B838 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012072C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x1801221DC (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 *     IsTempProfilePBReminderSet @ 0x180148EE4 (IsTempProfilePBReminderSet.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180149140 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 *     _lambda_96bd7e45ae3d7f6e524465b5479287b2_::operator() @ 0x18014CF5C (_lambda_96bd7e45ae3d7f6e524465b5479287b2_--operator().c)
 *     DeletePackageFullName @ 0x18014D38C (DeletePackageFullName.c)
 *     RemoveExtensionProgIds @ 0x18014D610 (RemoveExtensionProgIds.c)
 *     ??1AppXMiniRepository@@QEAA@XZ @ 0x18015212C (--1AppXMiniRepository@@QEAA@XZ.c)
 *     AppXLookupPerMachineValue @ 0x180152658 (AppXLookupPerMachineValue.c)
 *     ?AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z @ 0x180154990 (-AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x180154F90 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015559C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155728 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x180156000 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::RegistryKey::~RegistryKey(HKEY *this)
{
  HKEY v1; // rcx

  v1 = *this;
  if ( (unsigned __int64)v1 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v1);
}
