/*
 * XREFs of ?GetSACErrorCodeAsString@@YAPEBGJ@Z
 * Callers:
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StoreSACIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

const unsigned __int16 *__fastcall GetSACErrorCodeAsString(int a1)
{
  const unsigned __int16 *result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StoreSACIntegration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StoreSACIntegration>::GetImpl'::`2'::impl);
  switch ( a1 )
  {
    case -2147020345:
      return L"ERROR_SYSTEM_INTEGRITY_POLICY_VIOLATION";
    case -2147020340:
      return L"ERROR_SYSTEM_INTEGRITY_REPUTATION_MALICIOUS";
    case -2147020339:
      return L"ERROR_SYSTEM_INTEGRITY_REPUTATION_PUA";
    case -2147020338:
      return L"ERROR_SYSTEM_INTEGRITY_REPUTATION_DANGEROUS_EXT";
    case -2147020316:
      return L"ERROR_SYSTEM_INTEGRITY_REPUTATION_UNFRIENDLY_FILE";
    case -2147020315:
      return L"ERROR_SYSTEM_INTEGRITY_REPUTATION_UNATTAINABLE";
  }
  result = L"ERROR_SYSTEM_INTEGRITY_REPUTATION_EXPLICIT_DENY_FILE";
  if ( a1 != -2147020314 )
  {
    return L"UNKNOWN_ERROR";
  }
  return result;
}
