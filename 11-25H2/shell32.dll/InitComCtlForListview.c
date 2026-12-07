/*
 * XREFs of ?InitComCtlForListview@@YA_NXZ
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 *     InitCommonControlsEx
 */

char InitComCtlForListview(void)
{
  char result; // al
  INITCOMMONCONTROLSEX picce; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59927077>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59927077>::GetImpl'::`2'::impl);
  result = byte_180763D28;
  if ( !byte_180763D28 )
  {
    picce = (INITCOMMONCONTROLSEX)0x500000008LL;
    result = InitCommonControlsEx(&picce);
    byte_180763D28 = result;
  }
  return result;
}
