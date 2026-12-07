/*
 * XREFs of ?CreateKeyAndSetSecurityDescriptorRecursively@SearchSettingsHelper@SearchSettings@@SAJPEBG@Z
 * Callers:
 *     ?AuditWebSearchExtensions@UndockedSearchAppExperienceManager@@CAXXZ
 * Callees:
 *     ??1?$out_param_ptr_t@PEAPEAU_ACL@@V?$unique_ptr@U_ACL@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_40979072@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54865932@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56370341@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddAceToKeyRecursively@SearchSettingsHelper@SearchSettings@@CAJPEBG0PEAU_EXPLICIT_ACCESS_W@@@Z
 *     ?EnsureKeyPathAndSetSecurityDescriptor@SearchSettingsHelper@SearchSettings@@SAJPEBG0@Z
 *     ?reset@?$unique_ptr@U_SID@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAU_SID@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchSettings::SearchSettingsHelper::CreateKeyAndSetSecurityDescriptorRecursively(
        const unsigned __int16 *a1)
{
  BOOL v1; // ebx
  const char *v2; // r9
  unsigned int LastError; // ebx
  const unsigned __int16 *v4; // rdx
  int v5; // eax
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rcx
  int v14; // eax
  PSID *p_pSid; // [rsp+20h] [rbp-50h] BYREF
  PSID Sid; // [rsp+28h] [rbp-48h] BYREF
  char v18; // [rsp+30h] [rbp-40h]
  struct _EXPLICIT_ACCESS_W v19; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  PSID pSid; // [rsp+80h] [rbp+10h] BYREF

  pSid = 0LL;
  p_pSid = &pSid;
  Sid = 0LL;
  v18 = 1;
  v1 = ConvertStringSidToSidW(
         L"S-1-15-3-1024-1086922356-207614091-3724853071-841836187-4018695103-34218837-3164163255-155871754",
         &Sid);
  wil::details::out_param_ptr_t<_ACL * *,wistd::unique_ptr<_ACL,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<_ACL * *,wistd::unique_ptr<_ACL,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>((__int64)&p_pSid);
  if ( !v1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x72,
                  (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
                  v2);
    goto LABEL_24;
  }
  memset(&v19.grfInheritance + 1, 0, 36);
  v19.grfAccessPermissions = 196639;
  v19.grfAccessMode = GRANT_ACCESS;
  v19.grfInheritance = 2;
  BuildTrusteeWithSidW(&v19.Trustee, pSid);
  v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
         v4,
         &v19);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = 122LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
      (const char *)(unsigned int)v5);
    goto LABEL_24;
  }
  v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\Dynamic",
         v6,
         &v19);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = 123LL;
    goto LABEL_5;
  }
  v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\Dynamic\\Current",
         v8,
         &v19);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = 124LL;
    goto LABEL_5;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_40979072>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_40979072>::GetImpl'::`2'::impl) )
  {
    v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\WebSearchProviders",
           v9,
           &v19);
    LastError = v5;
    if ( v5 < 0 )
    {
      v7 = 127LL;
      goto LABEL_5;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl) )
  {
    v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\WebSearchProviders\\InstalledDates",
           v10,
           &v19);
    LastError = v5;
    if ( v5 < 0 )
    {
      v7 = 132LL;
      goto LABEL_5;
    }
    v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\WebSearchProviders\\Index",
           v11,
           &v19);
    LastError = v5;
    if ( v5 < 0 )
    {
      v7 = 133LL;
      goto LABEL_5;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56370341>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56370341>::GetImpl'::`2'::impl) )
  {
    v5 = SearchSettings::SearchSettingsHelper::AddAceToKeyRecursively(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings\\FileSearchProviders",
           v12,
           &v19);
    LastError = v5;
    if ( v5 < 0 )
    {
      v7 = 138LL;
      goto LABEL_5;
    }
  }
  v14 = SearchSettings::SearchSettingsHelper::EnsureKeyPathAndSetSecurityDescriptor(v13, v12);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      141LL,
      (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
      (const char *)(unsigned int)v14);
  }
  LastError = 0;
LABEL_24:
  wistd::unique_ptr<_SID,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(&pSid, 0LL);
  return LastError;
}
