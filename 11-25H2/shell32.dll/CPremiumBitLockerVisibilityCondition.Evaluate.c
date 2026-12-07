/*
 * XREFs of ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPremiumBitLockerVisibilityCondition::Evaluate(
        CPremiumBitLockerVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  BOOL v3; // ebx
  __int64 result; // rax
  bool v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v6 = 0;
  result = CBitLockerLicenseQuery::IsFeatureEnabled(L"SecureStartupFeature-Enabled-Premium", &v6);
  if ( (int)result >= 0 )
  {
    v3 = v6;
  }
  *a3 = v3;
  return result;
}
