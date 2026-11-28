/*
 * XREFs of ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540
 * Callers:
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009A5D0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     GetExtensionProperty @ 0x18009AF00 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x18009BE30 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x18009C220 (GetExtensionApplicationUserModelId.c)
 *     RemoveExtensionProgIds @ 0x18011F000 (RemoveExtensionProgIds.c)
 *     IsTempProfilePBReminderSet @ 0x1801514C4 (IsTempProfilePBReminderSet.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180151734 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 *     AppXLookupPerMachineValue @ 0x180159FD8 (AppXLookupPerMachineValue.c)
 *     ?AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z @ 0x18015B450 (-AppxAllUserStoreIsInboxPackage@@YAJPEBG_NPEA_N@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18015BA38 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 */

LSTATUS __fastcall Common::RegistryKey::Open(HKEY *this, HKEY hKey, PCWSTR SourceString, unsigned int a4)
{
  HKEY v6; // rcx
  LSTATUS result; // eax

  v6 = *this;
  if ( (unsigned __int64)v6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v6);
  *this = 0LL;
  result = RegOpenKeyExInternalW(hKey, SourceString, 0, a4, (PHANDLE)this, 0LL);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
