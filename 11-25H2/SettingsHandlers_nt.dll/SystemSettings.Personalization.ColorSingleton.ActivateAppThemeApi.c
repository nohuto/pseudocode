/*
 * XREFs of ?ActivateAppThemeApi@ColorSingleton@Personalization@SystemSettings@@MEAAJPEAPEAUIAppThemeApiStatics@ApplicationTheme@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::ActivateAppThemeApi(
        SystemSettings::Personalization::ColorSingleton *this,
        struct ApplicationTheme::IAppThemeApiStatics **a2)
{
  __int64 *v4; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0LL;
    v4 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, L"ApplicationTheme.AppThemeAPI");
    return RoGetActivationFactory(*v4, (__int64)&GUID_c5114793_b1f6_5005_bd97_ed6bec1b25f6, (__int64)a2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      196LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
