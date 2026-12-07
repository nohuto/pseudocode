/*
 * XREFs of _IsStoreAvailable
 * Callers:
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z
 *     _CheckActivationErrorPopupRemediationActionAvailable
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall IsStoreAvailable(_BYTE *a1)
{
  bool v1; // bl
  UINT32 count; // [rsp+30h] [rbp-D0h] BYREF
  int v5; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 bufferLength; // [rsp+38h] [rbp-C8h] BYREF
  PackageOrigin origin; // [rsp+3Ch] [rbp-C4h] BYREF
  PWSTR packageFullNames; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  count = 1;
  *a1 = 0;
  packageFullNames = 0LL;
  bufferLength = 128;
  if ( !GetPackagesByPackageFamily(
          L"Microsoft.WindowsStore_8wekyb3d8bbwe",
          &count,
          &packageFullNames,
          &bufferLength,
          buffer)
    && count == 1 )
  {
    origin = PackageOrigin_Unknown;
    v5 = 0;
    if ( !GetStagedPackageOrigin(packageFullNames, &origin) )
    {
      if ( !(unsigned int)GetEffectivePackageStatusForUser(0LL, (__int64)packageFullNames, (__int64)&v5) )
      {
        v1 = (v5 & 0x2400039F) == 0;
      }
      *a1 = 1;
    }
  }
  return v1;
}
