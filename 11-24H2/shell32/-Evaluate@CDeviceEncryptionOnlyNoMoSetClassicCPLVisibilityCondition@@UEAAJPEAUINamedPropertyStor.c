/*
 * XREFs of ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C5BA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x1803C604C (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1803C6198 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803CC618 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 */

__int64 __fastcall CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition::Evaluate(
        CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  __int64 result; // rax
  bool v5; // [rsp+20h] [rbp-28h] BYREF
  bool v6; // [rsp+28h] [rbp-20h] BYREF
  bool v7; // [rsp+29h] [rbp-1Fh] BYREF

  *a3 = 0;
  v6 = 0;
  v5 = 0;
  v7 = 0;
  result = CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku(&v7);
  if ( (int)result >= 0 )
  {
    if ( v7 )
      result = CBitLockerLicenseQuery::IsFeatureEnabled(
                 L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert",
                 &v6);
    if ( (int)result >= 0 && v6 )
    {
      result = CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(&v5);
      if ( (int)result >= 0 && v6 && !v5 )
        *a3 = 1;
    }
  }
  return result;
}
