/*
 * XREFs of ?ActivateAppThemeApi@ColorSingleton@Personalization@SystemSettings@@MEAAJPEAPEAUIAppThemeApiStatics@ApplicationTheme@@@Z @ 0x1801FAB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801FA5A8 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::ActivateAppThemeApi(
        SystemSettings::Personalization::ColorSingleton *this,
        struct ApplicationTheme::IAppThemeApiStatics **a2)
{
  HSTRING *v4; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0LL;
    v4 = Windows::Internal::StringReference::StringReference(&string, L"ApplicationTheme.AppThemeAPI");
    return RoGetActivationFactory(*v4, &GUID_c5114793_b1f6_5005_bd97_ed6bec1b25f6, a2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
