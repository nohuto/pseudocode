/*
 * XREFs of ?ClearCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z @ 0x1803221B8
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x180204AE8 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?BuildFailureCooldownKeyPath@WindowsTip@UI@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180321848 (-BuildFailureCooldownKeyPath@WindowsTip@UI@Internal@Windows@@YA-AV-$basic_string@GU-$char_traits.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18032B2E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAn_ea_18032B2E4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCreativeFailureState(unsigned __int16 *a1)
{
  const WCHAR *v2; // rdx
  LSTATUS v3; // eax
  unsigned int v4; // ecx
  const char *v5; // r9
  LPCWSTR lpSubKey[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::GetImpl'::`2'::impl);
  Windows::Internal::UI::WindowsTip::BuildFailureCooldownKeyPath((__int64)lpSubKey, a1);
  v2 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
    v2 = lpSubKey[0];
  v3 = RegDeleteTreeW(HKEY_CURRENT_USER, v2);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  v5 = 0LL;
  if ( v4 + 2147024894 > 1 )
    v5 = (const char *)v4;
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x223,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
      v5);
  std::wstring::_Tidy_deallocate((__int64)lpSubKey);
}
