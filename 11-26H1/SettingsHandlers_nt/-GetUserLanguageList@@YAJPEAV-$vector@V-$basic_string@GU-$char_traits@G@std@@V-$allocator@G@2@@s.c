/*
 * XREFs of ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180247BF0
 * Callers:
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F6AB0 (-get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F6C40 (-get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F6DD0 (-get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F6F20 (-get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F7070 (-get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x18024681C (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x180247CE0 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180247C90 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUserLanguageList(__int64 a1)
{
  int UserLanguages; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  WindowsDeleteString(0LL);
  v7 = 0LL;
  UserLanguages = GetUserLanguages(59LL, &v7);
  v3 = UserLanguages;
  if ( UserLanguages >= 0 )
  {
    UserLanguages = GetVectorFromHString(v7, a1);
    v3 = UserLanguages;
    if ( UserLanguages >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 47LL;
  }
  else
  {
    v4 = 46LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
    (const char *)(unsigned int)UserLanguages);
LABEL_7:
  Windows::Internal::String::~String(&v7);
  return v3;
}
