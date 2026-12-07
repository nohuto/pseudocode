/*
 * XREFs of ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z
 * Callers:
 *     ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku(bool *a1)
{
  __int64 result; // rax
  bool v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  result = CBitLockerLicenseQuery::IsFeatureEnabled(L"SecureStartupFeature-Enabled-Premium", &v3);
  if ( (int)result >= 0 && !v3 )
  {
    return CBitLockerLicenseQuery::IsFeatureEnabled(L"SecureStartupFeature-Enabled-DeviceEncryption", a1);
  }
  return result;
}
