/*
 * XREFs of ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 * Callers:
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ
 *     ?GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ
 *     ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ
 *     ?IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z
 *     ?SaveSessionKey@StartList@@AEAAXXZ
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry
 *     ScreenTint::IsColorFilteringActive
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 */

__int64 __fastcall ATL::CRegKey::Open(HKEY *this, HKEY hKey, LPCWSTR lpSubKey, REGSAM a4)
{
  unsigned __int32 v5; // edx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  phkResult = 0LL;
  v5 = RegOpenKeyExW(hKey, lpSubKey, 0, a4, &phkResult);
  if ( !v5 )
  {
    v5 = ATL::CRegKey::Close(this);
    *this = phkResult;
  }
  return v5;
}
