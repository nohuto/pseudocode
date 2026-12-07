/*
 * XREFs of ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callers:
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUserLanguageList(_QWORD *a1)
{
  int UserLanguages; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  WindowsDeleteString(0LL);
  v7 = 0LL;
  UserLanguages = GetUserLanguages(59LL, (__int64)&v7);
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
    v4,
    (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
    (const char *)(unsigned int)UserLanguages);
LABEL_7:
  Windows::Internal::String::~String(&v7);
  return v3;
}
