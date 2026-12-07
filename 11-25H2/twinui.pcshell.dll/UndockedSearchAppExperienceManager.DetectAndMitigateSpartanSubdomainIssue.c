/*
 * XREFs of ?DetectAndMitigateSpartanSubdomainIssue@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?ActivateSearch@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 * Callees:
 *     ??$UndockedSearchExperienceManager_NumberOfSubdomainsIssueDetected@PEBGAEAIAEA_NAEA_N@SearchAppExperienceManagerTelemetry@@SAX$$QEAPEBGAEAIAEA_N2@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall UndockedSearchAppExperienceManager::DetectAndMitigateSpartanSubdomainIssue(
        UndockedSearchAppExperienceManager *this)
{
  bool v2; // di
  bool v3; // bl
  LSTATUS DWORD; // eax
  LSTATUS v5; // eax
  const unsigned __int16 *v6; // rax
  const WCHAR *v8; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+58h] [rbp+10h] BYREF
  bool v11; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  v11 = 0;
  v3 = 0;
  LOBYTE(v10) = 0;
  v12 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_CLASSES_ROOT,
            L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoftwindows.client"
             ".cbs_cw5n1h2txyewy\\Internet Explorer\\DOMStorage\\bing.com",
            L"NumberOfSubdomains",
            &v12);
  if ( DWORD < 0 )
  {
    if ( DWORD != -2147024894 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1057LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)DWORD);
    }
  }
  else
  {
    v2 = v12 >= 0x3E8;
    v11 = v12 >= 0x3E8;
  }
  v5 = SHRegGetDWORD(
         HKEY_CLASSES_ROOT,
         L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoftwindows.client.cb"
          "s_cw5n1h2txyewy\\Internet Explorer\\DOMStorage\\client.cbs",
         L"NumberOfSubdomains",
         &v12);
  if ( v5 < 0 )
  {
    if ( v5 != -2147024894 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1067LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  else
  {
    v3 = v12 >= 0x3E8;
    LOBYTE(v10) = v12 >= 0x3E8;
  }
  if ( v2 || v3 )
  {
    v6 = winrt::hstring::c_str((UndockedSearchAppExperienceManager *)((char *)this + 848));
    SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_NumberOfSubdomainsIssueDetected<unsigned short const *,unsigned int &,bool &,bool &>(
      &v8,
      (int *)this + 225,
      &v11,
      (char *)&v10,
      (__int64)v6);
  }
  return 0LL;
}
