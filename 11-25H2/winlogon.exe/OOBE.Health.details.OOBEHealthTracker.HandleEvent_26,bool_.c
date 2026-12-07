/*
 * XREFs of ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z
 * Callers:
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ
 * Callees:
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     OOBE::Health::details::DeleteRegistryValue
 *     OOBE::Health::details::SetRegistryValue
 */

void __fastcall OOBE::Health::details::OOBEHealthTracker::HandleEvent<26,bool>(char a1)
{
  int RedirectionKeyPath; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  HKEY v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  HKEY v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  char v9; // [rsp+50h] [rbp+10h] BYREF
  int pvData; // [rsp+58h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+20h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp+28h] BYREF

  v9 = a1;
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpSubKey,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBECompletedForOOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
                         (unsigned __int16 **)&lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v9 = 1;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        (struct OOBE::Health::details::HealthInfoHeader *)&unk_1400E2CA0,
        byte_1400E2CB9,
        &v9);
      OOBE::Health::details::OOBEScenarioEvents::Evaluate((OOBE::Health::details::OOBEScenarioEvents *)&unk_1400E2CA0);
      OOBE::Health::details::DeleteRegistryValue(v3, v2, v4);
      OOBE::Health::details::SetRegistryValue(v6, v5, v7);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1236LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)RedirectionKeyPath);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&lpSubKey);
}
