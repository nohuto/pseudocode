/*
 * XREFs of ?ApplyNameOverrideToTheme@CHighContrastTheme@DataModel@SystemSettings@@CAXPEAV123@@Z
 * Callers:
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 */

void __fastcall SystemSettings::DataModel::CHighContrastTheme::ApplyNameOverrideToTheme(
        struct SystemSettings::DataModel::CHighContrastTheme *a1)
{
  unsigned __int16 **v2; // r8
  wchar_t *v3; // rcx
  WCHAR String2[264]; // [rsp+30h] [rbp-858h] BYREF
  WCHAR v5[264]; // [rsp+240h] [rbp-648h] BYREF
  WCHAR v6[264]; // [rsp+450h] [rbp-438h] BYREF
  WCHAR v7[264]; // [rsp+660h] [rbp-228h] BYREF

  SHExpandEnvironmentStringsW(
    (__int64)L"%SystemRoot%\\resources\\ease of access themes\\hcwhite.theme",
    (__int64)v5,
    260LL);
  SHExpandEnvironmentStringsW(
    (__int64)L"%SystemRoot%\\resources\\ease of access themes\\hcblack.theme",
    (__int64)String2,
    260LL);
  SHExpandEnvironmentStringsW((__int64)L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", (__int64)v6, 260LL);
  SHExpandEnvironmentStringsW((__int64)L"%SystemRoot%\\resources\\ease of access themes\\hc2.theme", (__int64)v7, 260LL);
  if ( CompareStringOrdinal(*((LPCWCH *)a1 + 32), -1, L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", -1, 1) == 2 )
  {
    v3 = L"SystemSettings_Accessibility_HighContrast_NotHighContrastTheme";
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a1 + 32), -1, String2, -1, 1) == 2 )
  {
    v3 = L"SystemSettings_Accessibility_HighContrast_AquaticContrastTheme";
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a1 + 32), -1, v5, -1, 1) == 2 )
  {
    v3 = L"SystemSettings_Accessibility_HighContrast_DesertContrastTheme";
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a1 + 32), -1, v6, -1, 1) == 2 )
  {
    v3 = L"SystemSettings_Accessibility_HighContrast_DuskContrastTheme";
  }
  else
  {
    if ( CompareStringOrdinal(*((LPCWCH *)a1 + 32), -1, v7, -1, 1) != 2 )
    {
      return;
    }
    v3 = L"SystemSettings_Accessibility_HighContrast_NightSkyContrastTheme";
  }
  SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, (char **)a1 + 33, v2);
}
