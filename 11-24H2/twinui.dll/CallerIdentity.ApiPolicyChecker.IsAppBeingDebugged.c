/*
 * XREFs of ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetPackageActivationSettings@@YAJPEBGPEAW4PACKAGEACTIVATIONSETTINGS@@@Z
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     __security_check_cookie
 *     IsWPDeveloperAppAllowedPresent
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
        CallerIdentity::ApiPolicyChecker *this,
        unsigned __int16 *a2,
        int *a3)
{
  int PackageActivationSettings; // ebx
  LONG PackagesByPackageFamily; // eax
  int v7; // eax
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 count; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 bufferLength; // [rsp+3Ch] [rbp-C4h] BYREF
  PWSTR packageFullNames; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR packageFamilyName; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  WCHAR buffer[128]; // [rsp+60h] [rbp-A0h] BYREF

  *(_DWORD *)a2 = 0;
  packageFamilyName = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  v15 = -1LL;
  v16 = -1LL;
  PackageActivationSettings = ParseAppUserModelId((char *)this, (LPVOID *)&packageFamilyName, 0LL);
  if ( PackageActivationSettings >= 0 )
  {
    packageFullNames = 0LL;
    count = 1;
    bufferLength = 128;
    PackagesByPackageFamily = GetPackagesByPackageFamily(
                                packageFamilyName,
                                &count,
                                &packageFullNames,
                                &bufferLength,
                                buffer);
    PackageActivationSettings = PackagesByPackageFamily;
    if ( PackagesByPackageFamily > 0 )
    {
      PackageActivationSettings = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    }
    if ( PackageActivationSettings >= 0 && count == 1 )
    {
      v9 = 0;
      if ( IsWPDeveloperAppAllowedPresent() )
      {
        v7 = WPDeveloperAppAllowed((__int64)packageFullNames, (__int64)&v9);
      }
      else
      {
        v7 = IsDeveloperModeEnabled((__int64)&v9);
      }
      PackageActivationSettings = v7;
      if ( v7 >= 0 )
      {
        if ( v9 )
        {
          v11 = 0;
          PackageActivationSettings = GetPackageActivationSettings(
                                        packageFullNames,
                                        (enum PACKAGEACTIVATIONSETTINGS *)&v11);
          if ( PackageActivationSettings >= 0 && (v11 & 2) != 0 )
          {
            *(_DWORD *)a2 = 1;
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  return (unsigned int)PackageActivationSettings;
}
