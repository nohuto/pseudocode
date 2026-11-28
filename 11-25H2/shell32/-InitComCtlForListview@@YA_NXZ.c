/*
 * XREFs of ?InitComCtlForListview@@YA_NXZ @ 0x180475000
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18000D590 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18047A354 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NW4R.c)
 *     InitCommonControlsEx @ 0x18058C17C (InitCommonControlsEx.c)
 */

char InitComCtlForListview(void)
{
  char result; // al
  INITCOMMONCONTROLSEX picce; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59927077>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59927077>::GetImpl'::`2'::impl);
  result = byte_180763D28;
  if ( !byte_180763D28 )
  {
    picce = (INITCOMMONCONTROLSEX)0x500000008LL;
    result = InitCommonControlsEx(&picce);
    byte_180763D28 = result;
  }
  return result;
}
