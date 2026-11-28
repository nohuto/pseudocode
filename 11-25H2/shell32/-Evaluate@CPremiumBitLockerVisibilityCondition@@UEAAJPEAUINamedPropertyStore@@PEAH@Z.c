/*
 * XREFs of ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CDAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1803CE038 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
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
    v3 = v6;
  *a3 = v3;
  return result;
}
